#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Fase 2: achar a estrutura + atribuicao de parametros que (a) reproduz as
DUAS formulas conhecidas (lidas do binario) e (b) e' bijetiva com os
parametros NOVOS da 2609.1.3.5.

Nada aqui entra no cheat: e' so' a derivacao, para nao chutar no Globals.h.
"""

M32 = 0xFFFFFFFF


def rotr32(v, n):
    v &= M32
    n &= 31
    return v if n == 0 else ((v >> n) | (v << (32 - n))) & M32


def shl32(v, n):
    return (v << n) & M32 if n < 32 else 0


def shr32(v, n):
    return (v >> n) if n < 32 else 0


# --- variantes de estrutura ------------------------------------------------
# V1: ((x<<shl)&mask) ^ rotr(x,rotr) ^ k2            <- o que o Engine.cpp faz hoje
# V2: (((x<<shl)&mask) | ((x>>shr)&mask)) ^ rotr ^ k2 <- o que o baseline (git) faz
def V1(x, shl, shr, rotr, mask, k1, k2):
    xored = (x ^ k1) & M32
    return ((shl32(xored, shl) & mask) ^ rotr32(xored, rotr) ^ k2) & M32


def V2(x, shl, shr, rotr, mask, k1, k2):
    xored = (x ^ k1) & M32
    return (((shl32(xored, shl) & mask) | (shr32(xored, shr) & mask))
            ^ rotr32(xored, rotr) ^ k2) & M32


def code31(x):
    xored = (x ^ 0x4CC9D1B1) & M32
    return (((xored << 9) & 0xFFFF0000) ^ rotr32(xored, 7) ^ 0x58564FDF) & M32


def codebase(x):
    xored = (x ^ 0x65630A2C) & M32
    return ((((xored << 28) | ((xored >> 4) & 0xFFF0000)))
            ^ rotr32(xored, 20) ^ 0xC19C5851) & M32


PROBES = list(range(3000)) + [0xFFFFFFFF, 0x12345678, 0xDEADBEEF,
                              0x7FFFFFFF, 0x80000000, 0xABCDEF01, 0x50000000]


def n_div(f, g):
    return sum(1 for p in PROBES if f(p) != g(p))


print('=' * 78)
print('FASE 2a — qual ESTRUTURA reproduz cada formula conhecida?')
print('=' * 78)
for vname, V in (('V1 (so shift-left, como Engine.cpp hoje)', V1),
                 ('V2 (shift-left | shift-right, como baseline)', V2)):
    d31 = n_div(lambda x: V(x, 9, 0, 7, 0xFFFF0000, 0x4CC9D1B1, 0x58564FDF), code31)
    d0 = n_div(lambda x: V(x, 28, 4, 20, 0xFFF0000, 0x65630A2C, 0xC19C5851), codebase)
    print(f'  {vname}')
    print(f'      2609.1.3.1 : {d31:5}/{len(PROBES)} divergencias')
    print(f'      baseline   : {d0:5}/{len(PROBES)} divergencias')
print()
print('  -> V1 e V2 sao a MESMA funcao quando (x>>shr)&mask == 0.')
print('     No 2609.1.3.1 shr=0 e mask=0xFFFF0000 anula o termo da direita:')
print('     qualquer valor de shr da o mesmo resultado. Ou seja: o valor de')
print('     Sval dessa build NAO pode ser deduzido do codigo dela.')
print()

# ---------------------------------------------------------------------------
def rank(f):
    cols = [f(1 << b) for b in range(32)]
    mat = [0] * 32
    for b in range(32):
        c = cols[b]
        for i in range(32):
            if (c >> i) & 1:
                mat[i] |= (1 << b)
    r = 0
    for i in range(32):
        piv = -1
        for rr in range(r, 32):
            if (mat[rr] >> i) & 1:
                piv = rr
                break
        if piv < 0:
            continue
        mat[r], mat[piv] = mat[piv], mat[r]
        for rr in range(32):
            if rr != r and ((mat[rr] >> i) & 1):
                mat[rr] ^= mat[r]
        r += 1
    return r


def collisions(f, n=20000):
    seen = {}
    for p in range(n):
        y = f(p)
        if y in seen and seen[y] != p:
            return (seen[y], p)
        seen[y] = p
    return None


print('=' * 78)
print('FASE 2b — com os parametros NOVOS, quais atribuicoes sao bijetivas (rank 32)')
print('          pela estrutura V1 (a que esta no Engine.cpp)?')
print('=' * 78)
NEW = {'Ror': 0x1, 'Rval': 0x1D, 'Sval': 0xD, 'Dval': 0x13}
K1, K2 = 0xB753B1E8, 0xCAFC916
MASK = 0xFFFF0000

rows = []
for shl_name in NEW:
    for shr_name in NEW:
        for rot_name in NEW:
            shl, shr, rot = NEW[shl_name], NEW[shr_name], NEW[rot_name]
            if not (0 <= shl < 32 and 0 <= shr < 32 and 0 <= rot < 32):
                continue
            f = lambda x, s=shl, h=shr, r=rot: V1(x, s, h, r, MASK, K1, K2)
            rows.append((rank(f), f'{shl_name}->shl {shr_name}->shr {rot_name}->rotr',
                         shl, shr, rot))
# + a derivacao documentada shl = 48 - rotr
for shr_name in NEW:
    for rot_name in NEW:
        shl = (48 - NEW[rot_name]) & 31
        f = lambda x, s=shl, h=NEW[shr_name], r=NEW[rot_name]: V1(x, s, h, r, MASK, K1, K2)
        rows.append((rank(f),
                     f'48-{rot_name}->shl {shr_name}->shr {rot_name}->rotr',
                     shl, NEW[shr_name], NEW[rot_name]))

rows.sort(key=lambda t: (-t[0], t[1]))
for rk, lbl, s, h, r in rows:
    tag = ''
    if rk == 32:
        f = lambda x, s=s, h=h, r=r: V1(x, s, h, r, MASK, K1, K2)
        c = collisions(f)
        tag = ' BIJETIVO, 0 colisoes' if c is None else f' COLIDE em {c}'
    print(f'  rank {rk:2}/32  {lbl:<34} shl={s:2} shr={h:2} rotr={r:2}{tag}')

# Checa a equivalencia bit-a-bit entre a forma parametrizada do Globals.h
# (xored=v^K1; left=(xored<<D)&M1; right=(xored>>S)&M2; (left|right)^rotr(R)^K2)
# e a formula literal da lista 2610.1.2.7, e calcula o rank GF(2) de cada
# candidata (bijective => rank 32; em 2610 ja deu < 32, esperado).

MASK32 = 0xFFFFFFFF

def param(v, K1, D, M1, S, M2, R, K2):
    x = v ^ K1
    left = ((x << D) & MASK32) & M1
    right = ((x >> S) & MASK32) & M2
    rot = ((x >> R) | (x << (32 - R))) & MASK32
    return (left | right) ^ rot ^ K2

def lit_index(v):      # XeDecryptCIndex (primaria, sem XOR inicial)
    # cada sub-expressao e' uint32 no C: mascara antes do OR
    rot = ((v >> 10) | ((v << 22) & MASK32)) & MASK32
    return (rot ^ (((v) << 6) & 0xFFFF0000) ^ 0x821E5EAD) & MASK32

def lit_index2(v):     # XeDecryptCIndex2 (variante com XOR inicial)
    x = v ^ 0x8EF87ACE
    r = ((x >> 10) | (x << 22)) & MASK32
    return ((x << 6) & 0xFFFF0000) ^ r ^ 0x8FA3E0B3

# Mapeamento escolhido pro Globals.h (K1=0, Shl=6, ShlMask=0xFFFF0000,
# Shr=0, MaskRight=0, Rotr=10, K2=0x821E5EAD):
chosen = lambda v: param(v, 0x00000000, 6, 0xFFFF0000, 0, 0x0, 10, 0x821E5EAD)

N = 1 << 16
bad = 0
for i in range(N):
    v = (i * 0x9E3779B9) & MASK32   # amostra espalhada (multiplicacao de ouro)
    if chosen(v) != lit_index(v):
        bad += 1
print("chosen vs lit_index  : %d/%d divergiram" % (bad, N))

bad2 = sum(1 for i in range(N) if lit_index((i * 0x9E3779B9) & MASK32)
           == lit_index2((i * 0x9E3779B9) & MASK32))
print("lit_index == lit_index2 em %d/%d amostras (0 => sao funcoes diferentes)" % (bad2, N))

def rankGF2(f):
    # f e' afim: f(v) = L(v) ^ c ; rank de L pela base canonica
    mat = []
    for b in range(32):
        mat.append(f(1 << b) ^ f(0))
    rows, r = mat[:], 0
    for col in range(31, -1, -1):
        piv = None
        for i in range(r, len(rows)):
            if (rows[i] >> col) & 1:
                piv = i
                break
        if piv is None:
            continue
        rows[r], rows[piv] = rows[piv], rows[r]
        for i in range(len(rows)):
            if i != r and ((rows[i] >> col) & 1):
                rows[i] ^= rows[r]
        r += 1
    return r

print("rank GF(2) XeDecryptCIndex  :", rankGF2(lit_index), "/32")
print("rank GF(2) XeDecryptCIndex2 :", rankGF2(lit_index2), "/32")

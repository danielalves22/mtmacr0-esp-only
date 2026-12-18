import sys
M = 0xFFFFFFFF

def L(v):
    rot = ((v >> 10) | ((v << 22) & M)) & M
    return rot ^ ((v << 6) & 0xFFFF0000)

f = lambda v: L(v) ^ 0x821E5EAD
g = lambda v: L(v ^ 0x8EF87ACE) ^ 0x8FA3E0B3
pts = [0] + [(1 << i) for i in range(32)]
ok = all(f(b) == g(b) for b in pts)
sys.stdout.write("iguais em 33 pontos de base afin: %s\n" % ok)
sys.stdout.write("L(0x8EF87ACE)=0x%08X  K2^0x821E5EAD=0x%08X\n" % (L(0x8EF87ACE), 0x8FA3E0B3 ^ 0x821E5EAD))
sys.stdout.flush()

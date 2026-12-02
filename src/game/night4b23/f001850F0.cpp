struct S_001850F0
{
    char pad[0xb0];
    unsigned m_b0[9];
    unsigned m_d4;
};

// 0x001850F0
void FUN_001850f0(S_001850F0* s, unsigned a, unsigned b, unsigned c, unsigned d)
{
    s->m_b0[s->m_d4 & 0xff] = (((a << 4 | d) << 4 | b) << 4) | c;
}

struct S_00185040
{
    char pad[0x84];
    unsigned m_84[20];
    unsigned m_d4;
};

// 0x00185040
void FUN_00185040(S_00185040* s, unsigned a, unsigned b, unsigned c, unsigned d)
{
    s->m_84[s->m_d4 & 0xff] = (((a << 8 | b) << 8 | c) << 8) | d;
}

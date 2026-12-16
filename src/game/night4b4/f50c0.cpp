struct C_000F50C0
{
    char m_pad[0x24];
    unsigned int* m_begin;
    unsigned int* m_end;
    unsigned int FUN_000f50c0(unsigned int n);
};

// 0x000F50C0
unsigned int C_000F50C0::FUN_000f50c0(unsigned int n)
{
    unsigned int* p = m_begin;
    for (; p != m_end; ++p)
    {
        unsigned int v = *p;
        if (v == n)
            return v;
    }
    return 0;
}

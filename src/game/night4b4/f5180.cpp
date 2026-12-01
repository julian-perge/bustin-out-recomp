struct C_000F5180
{
    unsigned int* m_begin;
    unsigned int* m_end;
    unsigned int FUN_000f5180(unsigned int n);
};

// 0x000F5180
unsigned int C_000F5180::FUN_000f5180(unsigned int n)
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

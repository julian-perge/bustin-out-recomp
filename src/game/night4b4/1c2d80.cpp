struct C_001C2D80
{
    char m_pad[8];
    int* m_begin;
    int* m_end;
    int FUN_001c2d80(int i);
};

// 0x001C2D80
// parked: source shape
int C_001C2D80::FUN_001c2d80(int i)
{
    if (i >= 0 && (unsigned int)i < (unsigned int)(m_end - m_begin))
        return m_begin[i];
    return 0;
}

struct C_0010D710
{
    char m_pad[0xc];
    int m_c;
    int* m_10;
    int FUN_0010d710(int v);
};

// 0x0010D710
// parked: unclassified
int C_0010D710::FUN_0010d710(int v)
{
    int* p = m_10;
    for (int i = 0; i < m_c; i++, p++)
    {
        if (*p == v)
            return i;
    }
    return -1;
}

struct C_000B03A0
{
    char m_pad0[0x10];
    int m_10;
    char m_pad1[0x1c - 0x14];
    int m_1c;
    char m_pad2[0x36c - 0x20];
    int m_36c;
    bool FUN_000b03a0();
};

// 0x000B03A0
bool C_000B03A0::FUN_000b03a0()
{
    if (m_10 == 1)
    {
        m_36c = 0;
        m_10 = 0;
        return false;
    }
    m_36c = 0;
    m_10 = 0;
    if (m_1c != 5)
        m_1c = 4;
    return true;
}

struct C_002131F0
{
    unsigned char m_0;
    char m_pad[2];
    unsigned char m_3;
    bool FUN_002131f0();
};

// 0x002131F0
bool C_002131F0::FUN_002131f0()
{
    if ((m_0 & 0x30) != 0)
    {
        int t = m_3;
        if (t != 2 && t != 12 && t != 13 && t != 14)
            return true;
    }
    return false;
}

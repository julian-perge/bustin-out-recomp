struct C_001B0250
{
    unsigned int m_0;
    int FUN_001b0250(int a);
};

// 0x001B0250
int C_001B0250::FUN_001b0250(int a)
{
    int i = a;
    do
    {
        i += i;
        if ((m_0 & i) == i)
        {
            if (i >= 0x20)
                i = 0;
            return i;
        }
    } while (i < 0x20);
    return 0;
}

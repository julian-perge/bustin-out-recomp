struct C_0017DEC0
{
    char m_pad[0x20];
    unsigned int* m_20;
    unsigned int FUN_0017dec0(int x);
};

// 0x0017DEC0
unsigned int C_0017DEC0::FUN_0017dec0(int x)
{
    return m_20[x / 0x1000] + (x & 0xfff);
}

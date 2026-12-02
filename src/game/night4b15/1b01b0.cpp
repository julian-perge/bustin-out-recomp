struct S_001B01B0
{
    char pad[8];
    unsigned short tbl[1];
    unsigned FUN_001b01b0(int v);
};

// 0x001B01B0
unsigned S_001B01B0::FUN_001b01b0(int v)
{
    int n = 0;
    int m = 0xff;
    for (; !(v & 1); v >>= 1, m >>= 1)
    {
        if (!m)
            break;
        ++n;
    }
    return tbl[n];
}

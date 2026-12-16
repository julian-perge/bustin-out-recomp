struct S_001B01E0
{
    int pad[2];
    short s[6];
    void FUN_001b01e0(short v, unsigned mask);
};

// 0x001B01E0
// parked: unclassified
void S_001B01E0::FUN_001b01e0(short v, unsigned mask)
{
    for (int i = 0; i < 6; ++i)
        if (mask & (1 << i))
            s[i] = v;
}

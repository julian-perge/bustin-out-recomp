struct S_001E84A0
{
    char pad[0x466];
    short rem;
    short quo;
    char pad2[0x4a8 - 0x46a];
    int value;
    void FUN_001e84a0(int v);
};

// 0x001E84A0
void S_001E84A0::FUN_001e84a0(int v)
{
    value = v;
    rem = (short)(v % 10000);
    quo = (short)(v / 10000);
}

struct S_001E84E0
{
    char pad[0x462];
    short lo;
    short hi;
    char pad2[0x3c];
    int v;
    void FUN_001e84e0(int x);
};

// 0x001E84E0
void S_001E84E0::FUN_001e84e0(int x)
{
    lo = x % 10000;
    hi = x / 10000;
    v = x;
}

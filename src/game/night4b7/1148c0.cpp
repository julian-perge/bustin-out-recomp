struct S_001148C0
{
    union
    {
        unsigned bits;
        struct
        {
            unsigned short lo;
            unsigned short hi;
        };
    };
    int val;
    S_001148C0* FUN_001148c0(int v);
};

// 0x001148C0
// parked: source shape
S_001148C0* S_001148C0::FUN_001148c0(int v)
{
    bits = (bits & 0xffff8005) | 5;
    hi = 0;
    bits |= 0x8000;
    val = v;
    return this;
}

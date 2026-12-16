struct S_00114940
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
    S_00114940* FUN_00114940(int v);
};

// 0x00114940
// parked: source shape
S_00114940* S_00114940::FUN_00114940(int v)
{
    bits = (bits & 0xffff8008) | 8;
    hi = 0;
    bits |= 0x8000;
    val = v;
    return this;
}

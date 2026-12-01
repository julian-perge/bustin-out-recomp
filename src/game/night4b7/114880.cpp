struct S_00114880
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
    S_00114880* FUN_00114880(int v);
};

// 0x00114880
// parked: source shape
S_00114880* S_00114880::FUN_00114880(int v)
{
    bits = (bits & 0xffff8004) | 4;
    hi = 0;
    bits |= 0x8000;
    val = v;
    return this;
}

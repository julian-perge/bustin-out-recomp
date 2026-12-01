struct S_00114900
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
    S_00114900* FUN_00114900(int v);
};

// 0x00114900
// parked: source shape
S_00114900* S_00114900::FUN_00114900(int v)
{
    bits = (bits & 0xffff8006) | 6;
    hi = 0;
    bits |= 0x8000;
    val = v;
    return this;
}

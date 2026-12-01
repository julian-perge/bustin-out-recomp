struct S_00114840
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
    S_00114840* FUN_00114840(int v);
};

// 0x00114840
// parked: source shape
S_00114840* S_00114840::FUN_00114840(int v)
{
    bits = (bits & 0xffff8007) | 7;
    hi = 0;
    bits |= 0x8000;
    val = v;
    return this;
}

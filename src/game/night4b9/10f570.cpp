struct Bits_0010F570
{
    union
    {
        struct
        {
            unsigned a : 2;
            unsigned c : 1;
            unsigned d : 1;
            unsigned e : 11;
            unsigned f : 1;
            unsigned g : 15;
            unsigned h : 1;
        };
        struct
        {
            unsigned short lo;
            unsigned short hi;
        };
    };
    Bits_0010F570& FUN_0010f570();
};

// 0x0010F570
// parked: source shape
Bits_0010F570& Bits_0010F570::FUN_0010f570()
{
    a = 3;
    c = 0;
    d = 1;
    e = 0;
    hi = 0;
    f = 1;
    hi = 0;
    h = 1;
    return *this;
}

struct Bits_0010F510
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
    Bits_0010F510& FUN_0010f510();
};

// 0x0010F510
// parked: source shape
Bits_0010F510& Bits_0010F510::FUN_0010f510()
{
    a = 3;
    c = 0;
    d = 0;
    e = 0;
    hi = 0;
    f = 0;
    hi = 0;
    h = 1;
    return *this;
}

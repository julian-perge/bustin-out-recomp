struct M_000F8010
{
    int v[16];
};
struct S_000F8010
{
    int a, b, c;
    M_000F8010 m;
    S_000F8010(const S_000F8010& o);
};

// 0x000F8010
// parked: source shape
S_000F8010::S_000F8010(const S_000F8010& o)
    : a(o.a), b(o.b), c(o.c), m(o.m)
{
}

struct S_000AFEB0
{
    int a, b, c, d;
    S_000AFEB0& FUN_000afeb0(const S_000AFEB0& o);
};

// 0x000AFEB0
// parked: source shape
S_000AFEB0& S_000AFEB0::FUN_000afeb0(const S_000AFEB0& o)
{
    a = o.a;
    b = o.b;
    c = o.c;
    d = o.d;
    return *this;
}

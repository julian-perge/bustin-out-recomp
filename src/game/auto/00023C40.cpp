struct S_00023C40
{
    int a, b, c, d;
    S_00023C40* FUN_00023c40(const S_00023C40& o);
};

// 0x00023C40
S_00023C40* S_00023C40::FUN_00023c40(const S_00023C40& o)
{
    a = o.a;
    b = o.b;
    c = o.c;
    d = o.d;
    return this;
}

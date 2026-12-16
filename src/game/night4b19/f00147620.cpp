struct Ob { int pad; int fl; };
struct S_00147620
{
    virtual void s0();
    virtual void s1(int a);
    virtual void s2();
    virtual void s3();
    bool FUN_00147620(Ob** a);
};

// 0x00147620
bool S_00147620::FUN_00147620(Ob** a)
{
    s1(-1);
    Ob* o = a[-2];
    bool r = o && (o->fl & 1);
    s3();
    return r;
}

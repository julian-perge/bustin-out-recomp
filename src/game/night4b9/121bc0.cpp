struct Counter_00121BC0
{
    int a, b, n;
    int inc() { return ++n; }
};

struct Inner_00121BC0
{
    virtual void v0();
    virtual void v1(int a);
    virtual void v2();
    virtual void v3();
};

struct Outer_00121BC0
{
    int pad;
    Inner_00121BC0 in;
    void FUN_00121bc0(Counter_00121BC0* c);
};

// 0x00121BC0
// parked: source shape
void Outer_00121BC0::FUN_00121bc0(Counter_00121BC0* c)
{
    in.v1(-1);
    c->inc();
    in.v3();
}

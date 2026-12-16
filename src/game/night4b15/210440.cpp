struct Q_00210440
{
    int a, b, c, d;
};
struct S_00210440
{
    Q_00210440 q;
    int e;
    S_00210440* FUN_00210440(const Q_00210440* p, int x);
};

// 0x00210440
S_00210440* S_00210440::FUN_00210440(const Q_00210440* p, int x)
{
    q = *p;
    e = x;
    return this;
}

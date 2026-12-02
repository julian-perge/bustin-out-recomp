struct I_000EE5A0
{
    virtual void s0();
    virtual void s1();
    virtual void FUN_s2(int x);
};

struct O_000EE5A0
{
    char pad[0x84];
    I_000EE5A0* p;
};

struct S_000EE5A0
{
    int a, b;
    O_000EE5A0* o;
    int c, d;
    int mode;
    void FUN_000ee5a0(int x);
};

// 0x000EE5A0
void S_000EE5A0::FUN_000ee5a0(int x)
{
    if (mode == 8 || mode == 9 || mode == 10 || mode == 11)
        o->p->FUN_s2(x);
}

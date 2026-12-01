struct T_000ED1E0
{
    virtual void v0();
    virtual void v1();
    virtual void v2(int arg);
};

struct O_000ED1E0
{
    char pad0[0x84];
    T_000ED1E0* target;
};

struct S_000ED1E0
{
    char pad0[8];
    O_000ED1E0* owner;
    char padc[8];
    int state;
    void FUN_000ed1e0(int arg);
};

// 0x000ED1E0
void S_000ED1E0::FUN_000ed1e0(int arg)
{
    if (state == 8 || state == 9)
        owner->target->v2(arg);
}

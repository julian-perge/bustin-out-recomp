struct T_000EF2D0
{
    virtual void v0();
    virtual void v1();
    virtual void v2(int arg);
};

struct O_000EF2D0
{
    char pad0[0x84];
    T_000EF2D0* target;
};

struct S_000EF2D0
{
    char pad0[8];
    O_000EF2D0* owner;
    char padc[8];
    int state;
    void FUN_000ef2d0(int arg);
};

// 0x000EF2D0
void S_000EF2D0::FUN_000ef2d0(int arg)
{
    if (state == 1 || state == 2)
        owner->target->v2(arg);
}

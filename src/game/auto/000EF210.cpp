struct T_000EF210
{
    virtual void v0();
    virtual void v1();
    virtual void v2(int arg);
};

struct O_000EF210
{
    char pad0[0x84];
    T_000EF210* target;
};

struct S_000EF210
{
    char pad0[8];
    O_000EF210* owner;
    char padc[8];
    int state;
    void FUN_000ef210(int arg);
};

// 0x000EF210
void S_000EF210::FUN_000ef210(int arg)
{
    if (state == 7 || state == 9)
        owner->target->v2(arg);
}

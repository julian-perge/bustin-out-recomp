struct T_000EFC20
{
    virtual void v0();
    virtual void v1();
    virtual void v2(int arg);
};

struct O_000EFC20
{
    char pad0[0x84];
    T_000EFC20* target;
};

struct S_000EFC20
{
    char pad0[8];
    O_000EFC20* owner;
    char padc[8];
    int state;
    void FUN_000efc20(int arg);
};

// 0x000EFC20
void S_000EFC20::FUN_000efc20(int arg)
{
    if (state == 8 || state == 9)
        owner->target->v2(arg);
}

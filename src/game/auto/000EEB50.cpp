struct T_000EEB50
{
    virtual void v0();
    virtual void v1();
    virtual void v2(int arg);
};

struct O_000EEB50
{
    char pad0[0x84];
    T_000EEB50* target;
};

struct S_000EEB50
{
    char pad0[8];
    O_000EEB50* owner;
    char padc[8];
    int state;
    void FUN_000eeb50(int arg);
};

// 0x000EEB50
void S_000EEB50::FUN_000eeb50(int arg)
{
    if (state == 8 || state == 9)
        owner->target->v2(arg);
}

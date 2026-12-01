struct A_000A2A10
{
    virtual void a0();
    char pad4[0x18];
    unsigned int low : 2;
    unsigned int first : 1;
    unsigned int second : 1;
    char pad20[0x7c - 0x20];
};

struct B_000A2A10
{
    virtual void v0();
    virtual void v1();
};

struct S_000A2A10 : A_000A2A10, B_000A2A10
{
    bool First() const { return first; }
    bool Second() const { return second; }
    void FUN_000a2a10();
};

// 0x000A2A10
void S_000A2A10::FUN_000a2a10()
{
    if (First() && Second())
        v1();
}

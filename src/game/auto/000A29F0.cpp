struct S_000A29F0_Head
{
    virtual void h0();
    char pad4[0x18];
    unsigned int flags;
    char pad20[0x5c];
    bool Flag(int i) const { return (flags >> i) & 1; }
};

struct S_000A29F0_Base
{
    virtual void v0();
    virtual void v1();
    virtual void v2(int a);
};

struct S_000A29F0 : S_000A29F0_Head, S_000A29F0_Base
{
    void FUN_000a29f0(int a);
};

// 0x000A29F0
void S_000A29F0::FUN_000a29f0(int a)
{
    if (Flag(1) && Flag(3))
        v2(a);
}

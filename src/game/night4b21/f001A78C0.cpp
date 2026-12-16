// generated: 0x001AE360
struct V1A78C0
{
    virtual void v0();
};

struct B1A78C0
{
    virtual bool FUN_001a78c0_slot(V1A78C0* p);
};

struct S1A78C0 : virtual B1A78C0, virtual V1A78C0
{
    char pad[0x148];
    S1A78C0();
    virtual void own();
    virtual bool FUN_001a78c0_slot(V1A78C0* p);
};

// 0x001A78C0
bool S1A78C0::FUN_001a78c0_slot(V1A78C0* p)
{
    if (p == (V1A78C0*)this)
        return true;
    return false;
}

// scaffold: S1A78C0::S1A78C0
S1A78C0::S1A78C0()
{
}

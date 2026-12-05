// generated: 0x001FC930
struct A_001B6510
{
    virtual void* FUN_001b6510();
    char padA[8];
};

struct B_001B6510
{
    virtual void vb();
};

struct C_001B6510
{
    virtual void vc();
};

struct S_001B6510 : virtual A_001B6510, virtual B_001B6510, virtual C_001B6510
{
    int pad0;
    S_001B6510* p;
    char pad[0x74 - 0x10];
    S_001B6510();
    virtual void* FUN_001b6510();
};

// 0x001B6510
void* S_001B6510::FUN_001b6510()
{
    return (C_001B6510*)(p ? p : this);
}

// scaffold: S_001B6510::S_001B6510
S_001B6510::S_001B6510()
{
}

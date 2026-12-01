// generated: 0x001B6650
struct X_001B6660
{
    virtual void x();
};

struct V_001B6660
{
    int v;
};

struct R_001B6660
{
    int r;
};

struct D_001B6660 : X_001B6660, virtual V_001B6660, virtual R_001B6660
{
};

struct A_001B6660
{
    virtual void a();
    char pad4[8];
    D_001B6660* item;
    char pad10[0x90 - 0x10];
};

struct B_001B6660
{
    virtual R_001B6660* FUN_001b6660_slot();
};

struct S_001B6660 : A_001B6660, virtual B_001B6660
{
    S_001B6660();
    virtual R_001B6660* FUN_001b6660_slot();
};

// 0x001B6660
R_001B6660* S_001B6660::FUN_001b6660_slot()
{
    return item;
}

// scaffold: S_001B6660::S_001B6660
S_001B6660::S_001B6660()
{
}

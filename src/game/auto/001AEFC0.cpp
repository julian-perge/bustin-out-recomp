// generated: 0x001AEFB0
struct X_001AEFC0
{
    virtual void x();
};

struct V_001AEFC0
{
    int v;
};

struct R_001AEFC0
{
    int r;
};

struct D_001AEFC0 : X_001AEFC0, virtual V_001AEFC0, virtual R_001AEFC0
{
};

struct A_001AEFC0
{
    virtual void a();
    char pad4[8];
    D_001AEFC0* item;
    char pad10[0x9c - 0x10];
};

struct B_001AEFC0
{
    virtual R_001AEFC0* FUN_001aefc0_slot();
};

struct S_001AEFC0 : A_001AEFC0, virtual B_001AEFC0
{
    S_001AEFC0();
    virtual R_001AEFC0* FUN_001aefc0_slot();
};

// 0x001AEFC0
R_001AEFC0* S_001AEFC0::FUN_001aefc0_slot()
{
    return item;
}

// scaffold: S_001AEFC0::S_001AEFC0
S_001AEFC0::S_001AEFC0()
{
}

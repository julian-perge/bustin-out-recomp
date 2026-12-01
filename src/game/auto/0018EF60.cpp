struct X_0018EF60
{
    virtual void x();
};

struct V_0018EF60
{
    int v;
};

struct R_0018EF60
{
    int r;
};

struct D_0018EF60 : X_0018EF60, virtual V_0018EF60, virtual R_0018EF60
{
};

struct S_0018EF60
{
    char pad0[0x2068];
    D_0018EF60* item;
    virtual R_0018EF60* FUN_0018ef60();
};

// 0x0018EF60
R_0018EF60* S_0018EF60::FUN_0018ef60()
{
    return item;
}

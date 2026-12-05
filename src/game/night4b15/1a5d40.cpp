struct Y_001A5D40
{
    char pad[0x98];
    unsigned char flags;
};
struct X_001A5D40
{
    char pad[0x18];
    Y_001A5D40* y;
};
struct S_001A5D40;
struct P_001A5D40
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17();
    virtual X_001A5D40* v18(S_001A5D40* s);
};
struct S_001A5D40
{
    char pad[0x30];
    P_001A5D40* p;
    char pad2[0xc];
    X_001A5D40* x;
    bool FUN_001a5d40();
};

// 0x001A5D40
bool S_001A5D40::FUN_001a5d40()
{
    if (!x)
        x = p->v18(this);
    return !((x->y->flags >> 1) & 1);
}

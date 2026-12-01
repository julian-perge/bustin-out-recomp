struct T_001FEA30
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void slot8();
};

struct S_001FEA30
{
    virtual bool FUN_001fea30_slot();
    char pad4[0xc8 - 4];
    int count;
    char padcc[0xd8 - 0xcc];
    T_001FEA30* target;
};

// 0x001FEA30
bool S_001FEA30::FUN_001fea30_slot()
{
    count += 1;
    if (count == 1)
        target->slot8();
    return true;
}

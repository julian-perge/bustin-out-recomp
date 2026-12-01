struct S_001FEB80_Item
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17(int a);
};

struct S_001FEB80
{
    char pad0[0xc0];
    S_001FEB80_Item* item;
    void FUN_001feb80(int unused);
};

// 0x001FEB80
void S_001FEB80::FUN_001feb80(int unused)
{
    item->v17(0);
    item->v3();
}

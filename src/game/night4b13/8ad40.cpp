// generated: 0x001AF0C0
struct W { char pad[0x338]; int m; };
struct B_0008AD40
{
    virtual int FUN_0008AD40_slot();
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
    virtual void v17();

    virtual W* v18();
};

struct S_0008AD40 : virtual B_0008AD40
{
    char pad[0x148];
    S_0008AD40();
    virtual int FUN_0008AD40_slot();
};

// 0x0008AD40
int S_0008AD40::FUN_0008AD40_slot()
{
    W* w = v18();
    return w ? w->m : -1;
}

// scaffold: S_0008AD40::S_0008AD40
S_0008AD40::S_0008AD40()
{
}

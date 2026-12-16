struct P29810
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
};

struct E29810
{
    P29810* p;
    char pad[0x14];
};

struct S29810
{
    char pad[0x10];
    unsigned char n;
    char pad2[7];
    E29810 e[1];
    void FUN_00129810();
};

// 0x00129810
void S29810::FUN_00129810()
{
    for (int i = 0; i < n; i++)
        if (e[i].p)
            e[i].p->v10();
}

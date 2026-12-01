struct S_001FEF00_Item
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
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
};

struct S_001FEF00
{
    S_001FEF00_Item* items[0x40];
    void FUN_001fef00();
};

// 0x001FEF00
void S_001FEF00::FUN_001fef00()
{
    for (int i = 0; i < 0x40; ++i)
        if (items[i])
            items[i]->v29();
}

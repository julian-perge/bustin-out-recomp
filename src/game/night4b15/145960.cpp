struct S_00145960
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
    char pad[0x50];
    unsigned flags;
    char pad2[0x34];
    int a;
    int b;
    void FUN_00145960(int v);
};

// 0x00145960
void S_00145960::FUN_00145960(int v)
{
    if (flags & 4)
    {
        if (v == b)
            v28();
        else if (v == a)
            v27();
    }
}

struct S_001F5990
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void FUN_a();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void FUN_b(int);
    int count;
    int FUN_001f5990();
};

// 0x001F5990
int S_001F5990::FUN_001f5990()
{
    if (count == 1)
    {
        FUN_a();
        FUN_b(1);
        return 0;
    }
    return --count;
}

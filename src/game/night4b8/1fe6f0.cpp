struct S_001FE6F0
{
    virtual void v0();
    virtual void FUN_b(int);
    virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16();
    virtual void v17(); virtual void v18(); virtual void v19();
    virtual void FUN_a();
    int pad[4];
    int count;
    int FUN_001fe6f0();
};

// 0x001FE6F0
int S_001FE6F0::FUN_001fe6f0()
{
    if (count == 1)
    {
        FUN_a();
        FUN_b(1);
        return 0;
    }
    return --count;
}

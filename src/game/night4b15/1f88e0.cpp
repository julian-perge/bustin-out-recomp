struct S_001F88E0
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual int v15(int a, int b, int c);
    int pad;
    int pad2;
    int r;
    int FUN_001f88e0(int a, int b, bool f, int c);
};

// 0x001F88E0
int S_001F88E0::FUN_001f88e0(int a, int b, bool f, int c)
{
    if (f)
    {
        r = -91;
        return 0;
    }
    return v15(a, b, c);
}

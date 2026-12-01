struct S_0012ABB0
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void FUN_0012abb0_rd(void* p, int n);
};

// 0x0012ABB0
S_0012ABB0* FUN_0012abb0(S_0012ABB0* s, bool* b)
{
    bool t;
    s->FUN_0012abb0_rd(&t, 1);
    *b = t != 0;
    return s;
}

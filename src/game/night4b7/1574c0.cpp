struct S_001574C0
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void FUN_001574c0_wr(void* p, int n);
};

// 0x001574C0
S_001574C0* FUN_001574c0(S_001574C0* s, bool* b)
{
    bool t = *b != 0;
    s->FUN_001574c0_wr(&t, 1);
    return s;
}

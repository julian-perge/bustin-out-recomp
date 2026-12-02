struct S_001528E0 {
    virtual void FUN_0();
    virtual void FUN_1();
    virtual void FUN_2();
    virtual void FUN_3();
    virtual void FUN_4(void* p, int n);
};

// 0x001528E0
S_001528E0* FUN_001528e0(S_001528E0* s, float* p)
{
    s->FUN_4(p, 4);
    s->FUN_4(p + 1, 4);
    s->FUN_4(p + 2, 4);
    return s;
}

struct V_001A5D10;
struct N_001A5D10
{
    char pad[0x98];
    unsigned short flags;
};
struct M_001A5D10
{
    char pad[0x18];
    N_001A5D10* n;
};
struct S_001A5D10;
struct P_001A5D10
{
    virtual void FUN_0() {}
    virtual void FUN_4() {}
    virtual void FUN_8() {}
    virtual void FUN_c() {}
    virtual void FUN_10() {}
    virtual void FUN_14() {}
    virtual void FUN_18() {}
    virtual void FUN_1c() {}
    virtual void FUN_20() {}
    virtual void FUN_24() {}
    virtual void FUN_28() {}
    virtual void FUN_2c() {}
    virtual void FUN_30() {}
    virtual void FUN_34() {}
    virtual void FUN_38() {}
    virtual void FUN_3c() {}
    virtual void FUN_40() {}
    virtual void FUN_44() {}
    virtual M_001A5D10* FUN_48(S_001A5D10* s);
};
struct S_001A5D10
{
    char pad[0x30];
    P_001A5D10* p;
    char pad2[0xc];
    M_001A5D10* m;
    int FUN_001a5d10();
};

// 0x001A5D10
int S_001A5D10::FUN_001a5d10()
{
    if (!m)
        m = p->FUN_48(this);
    return ~m->n->flags & 1;
}

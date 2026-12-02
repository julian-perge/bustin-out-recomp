struct I_00124870 { char pad[0x1c]; unsigned f; };
struct N_00124870 { I_00124870* it; int p4; N_00124870* next; };
struct S_00124870 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void s14(I_00124870* i);
    N_00124870* head; int p8, pc, p10, p14, p18; unsigned f;
    void FUN_00124870();
};

// 0x00124870
void S_00124870::FUN_00124870()
{
    for (N_00124870* n = head; n; ) {
        I_00124870* i = n->it;
        N_00124870* nx = n->next;
        if (i->f & 0x20) {
            i->f &= ~0x20u;
            s14(i);
        }
        n = nx;
    }
    f &= ~0x40u;
}

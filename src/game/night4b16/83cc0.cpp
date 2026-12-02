struct Obj83
{
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void s19();
    virtual void s20();
    virtual void s21();
    virtual void s22();
    virtual void s23();
    virtual void s24();
    virtual void s25();
    virtual void s26();
    virtual void s27();
    virtual void s28();
    virtual void s29();
    virtual void s30();
    virtual void s31();
    virtual void s32();
    virtual void s33();
    virtual void s34();
    virtual void s35(int v);
};
struct Node83
{
    Obj83* obj;
    int pad;
    Node83* next;
};
struct S_00083CC0
{
    char pad0[0x324];
    int val;
    char pad1[0x458 - 0x328];
    Node83* head;
    void FUN_00083cc0();
};

// 0x00083CC0
void S_00083CC0::FUN_00083cc0()
{
    for (Node83* n = head; n; n = n->next)
        n->obj->s35(val);
}

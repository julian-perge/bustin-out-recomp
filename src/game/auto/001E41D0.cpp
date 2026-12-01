// generated: 0x001E41C0
struct A_001E41D0
{
    virtual void a();
};

struct V0_001E41D0
{
    int v;
};

struct V1_001E41D0
{
    int v;
};

struct T_001E41D0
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
    virtual void s28(int value);
};

struct B_001E41D0
{
    virtual void FUN_001e41d0_slot();
};

struct S_001E41D0 : A_001E41D0, virtual V0_001E41D0, virtual V1_001E41D0, virtual T_001E41D0, virtual B_001E41D0
{
    S_001E41D0();
    virtual void FUN_001e41d0_slot();
    char pad[0x5ec - 20];
};

// 0x001E41D0
void S_001E41D0::FUN_001e41d0_slot()
{
    s28(0x1f);
}

// scaffold: S_001E41D0::S_001E41D0
S_001E41D0::S_001E41D0()
{
}

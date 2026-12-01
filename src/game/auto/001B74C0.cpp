// generated: 0x001B74B0
struct A_001B74C0
{
    virtual void a();
};

struct V0_001B74C0
{
    int v;
};

struct V1_001B74C0
{
    int v;
};

struct V2_001B74C0
{
    int v;
};

struct T_001B74C0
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
    virtual void s9(int value);
};

struct B_001B74C0
{
    virtual void FUN_001b74c0_slot();
};

struct S_001B74C0 : A_001B74C0, virtual V0_001B74C0, virtual V1_001B74C0, virtual V2_001B74C0, virtual T_001B74C0, virtual B_001B74C0
{
    S_001B74C0();
    virtual void FUN_001b74c0_slot();
    char pad[0x90 - 24];
};

// 0x001B74C0
void S_001B74C0::FUN_001b74c0_slot()
{
    s9(0);
}

// scaffold: S_001B74C0::S_001B74C0
S_001B74C0::S_001B74C0()
{
}

// generated: 0x001C3560
struct T_001C2750
{
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual int s4();
};

struct V_001C2750
{
    char head[0x18];
    T_001C2750* m;
};

struct A_001C2750 : virtual V_001C2750
{
    virtual void a();
    char pad[0x14];
};

struct B_001C2750
{
    virtual int FUN_001C2750_slot();
};

struct S_001C2750 : A_001C2750, virtual B_001C2750
{
    S_001C2750();
    virtual int FUN_001C2750_slot();
};

// 0x001C2750
int S_001C2750::FUN_001C2750_slot()
{
    return m ? m->s4() : 0;
}

// scaffold: S_001C2750::S_001C2750
S_001C2750::S_001C2750()
{
}

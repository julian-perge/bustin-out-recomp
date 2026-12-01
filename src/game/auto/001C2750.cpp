struct T_001C2750
{
    virtual void FUN_001c2750_0();
    virtual void FUN_001c2750_1();
    virtual void FUN_001c2750_2();
    virtual void FUN_001c2750_3();
    virtual int FUN_001c2750_4();
};

struct V_001C2750
{
    char pad[0x18];
    T_001C2750* t;
};

struct A_001C2750 : virtual V_001C2750
{
    virtual void FUN_001c2750_a();
    char pad[0x34];
};

struct B_001C2750
{
    virtual int FUN_001c2750();
};

struct S_001C2750 : A_001C2750, B_001C2750
{
    virtual int FUN_001c2750();
};

// 0x001C2750
int S_001C2750::FUN_001c2750()
{
    if (t)
        return t->FUN_001c2750_4();
    return 0;
}

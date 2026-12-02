struct Obj_001DAF30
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
    virtual int s32(int a, int* out);
};

struct B_001DAF30
{
    virtual int FUN_001daf30(short m, int a, int unused);
};

struct S_001DAF30 : virtual B_001DAF30
{
    Obj_001DAF30* o;
    char pad[344];
    S_001DAF30();
    virtual int FUN_001daf30(short m, int a, int unused);
};

// 0x001DAF30
int S_001DAF30::FUN_001daf30(short m, int a, int unused)
{
    int r = 0;
    if (m == 0x3a)
        o->s32(a, &r);
    return r;
}

// scaffold: S_001DAF30::S_001DAF30
S_001DAF30::S_001DAF30()
{
}
// generated: 0x001E3F00

struct R_0019F410
{
    char pad[8];
    int v;
};

struct S_0019F410
{
    virtual void FUN_0019f410_0();
    virtual void FUN_0019f410_1();
    virtual void FUN_0019f410_2();
    virtual void FUN_0019f410_3();
    virtual void FUN_0019f410_4();
    virtual void FUN_0019f410_5();
    virtual void FUN_0019f410_6();
    virtual void FUN_0019f410_7();
    virtual void FUN_0019f410_8();
    virtual void FUN_0019f410_9();
    virtual void FUN_0019f410_10();
    virtual void FUN_0019f410_11();
    virtual void FUN_0019f410_12();
    virtual void FUN_0019f410_13();
    virtual void FUN_0019f410_14();
    virtual void FUN_0019f410_15();
    virtual void FUN_0019f410_16();
    virtual void FUN_0019f410_17();
    virtual void FUN_0019f410_18();
    virtual void FUN_0019f410_19();
    virtual void FUN_0019f410_20();
    virtual void FUN_0019f410_21();
    virtual void FUN_0019f410_22();
    virtual void FUN_0019f410_23();
    virtual void FUN_0019f410_24();
    virtual void FUN_0019f410_25();
    virtual void FUN_0019f410_26();
    virtual void FUN_0019f410_27();
    virtual void FUN_0019f410_28();
    virtual void FUN_0019f410_29();
    virtual void FUN_0019f410_30();
    virtual void FUN_0019f410_31();
    virtual void FUN_0019f410_32();
    virtual void FUN_0019f410_33();
    virtual R_0019F410* FUN_0019f410_34(int key);
    int FUN_0019f410(int key);
};

// 0x0019F410
int S_0019F410::FUN_0019f410(int key)
{
    R_0019F410* r = FUN_0019f410_34(key);
    if (r)
        return r->v;
    return 0;
}

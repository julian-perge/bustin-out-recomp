struct V_001E4200
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual int s29(int a, int b);
};

struct C_001E4200
{
    int FUN_001e4200(int a);
};

// 0x001E4200
// parked: source shape
int C_001E4200::FUN_001e4200(int a)
{
    V_001E4200* v = (V_001E4200*)((char*)this + (*(int**)((char*)this - 0x5ec))[3] - 0x5ec);
    return v->s29(0x1f, a);
}

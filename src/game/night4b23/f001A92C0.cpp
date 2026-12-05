// generated: 0x001AE270
struct B_001A92C0
{
    virtual void FUN_001a92c0(bool v);
};

struct V_001A92C0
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
    virtual void v28(int a);
};

struct S_001A92C0 : virtual B_001A92C0, virtual V_001A92C0
{
    char pad0[0x114];
    bool flag;
    char pad1[0x33];
    S_001A92C0();
    virtual void FUN_001a92c0(bool v);
};

// 0x001A92C0
void S_001A92C0::FUN_001a92c0(bool v)
{
    if (flag != v) {
        flag = v;
        v28(0);
    }
}

// scaffold: S_001A92C0::S_001A92C0
S_001A92C0::S_001A92C0()
{
}

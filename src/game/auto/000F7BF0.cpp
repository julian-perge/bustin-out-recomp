struct I_000F7BF0 {
    virtual ~I_000F7BF0();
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
};
struct S_000F7BF0 {
    char pad[0x14];
    I_000F7BF0* p;
    void FUN_000f7bf0();
};

// 0x000F7BF0
void S_000F7BF0::FUN_000f7bf0() {
    p->v18();
    delete p;
    p = 0;
}

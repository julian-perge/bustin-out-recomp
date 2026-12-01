struct A_001DAE40 { virtual void a(); };
struct B_001DAE40 { virtual void b(); };
struct C_001DAE40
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
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual bool FUN_x();
};

struct P_001DAE40 : virtual A_001DAE40, virtual B_001DAE40, virtual C_001DAE40 { char pad[0x5e8]; };

struct Y_001DAE40;

struct X_001DAE40
{
    int d;
    bool FUN_001dae40();
};

struct Y_001DAE40 : P_001DAE40, X_001DAE40
{
};

// 0x001DAE40
// parked: source shape
bool X_001DAE40::FUN_001dae40()
{
    Y_001DAE40* y = static_cast<Y_001DAE40*>(this);
    return !y->FUN_x();
}

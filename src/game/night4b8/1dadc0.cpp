struct A_001DADC0 { virtual void a(); };
struct B_001DADC0 { virtual void b(); };
struct C_001DADC0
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
    virtual void v46();
    virtual void v47();
    virtual bool FUN_x();
};

struct P_001DADC0 : virtual A_001DADC0, virtual B_001DADC0, virtual C_001DADC0 { char pad[0x5e8]; };

struct Y_001DADC0;

struct X_001DADC0
{
    int d;
    bool FUN_001dadc0();
};

struct Y_001DADC0 : P_001DADC0, X_001DADC0
{
};

// 0x001DADC0
// parked: source shape
bool X_001DADC0::FUN_001dadc0()
{
    Y_001DADC0* y = static_cast<Y_001DADC0*>(this);
    return !y->FUN_x();
}

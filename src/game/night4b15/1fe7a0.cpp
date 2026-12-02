struct O_001FE7A0
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9();
    virtual bool v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
    virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26();
    virtual void v27(); virtual void v28();
    virtual void v29();
};
struct S_001FE7A0
{
    char pad[0x1d0];
    O_001FE7A0* o;
    bool FUN_001fe7a0();
};

// 0x001FE7A0
bool S_001FE7A0::FUN_001fe7a0()
{
    if (o && o->v10())
        o->v29();
    return true;
}

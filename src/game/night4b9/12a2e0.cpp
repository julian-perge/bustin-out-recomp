struct Vec4_0012A2E0 { int a, b, c, d; };

struct Obj_0012A2E0
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    char pad[0x70 - 4];
    Vec4_0012A2E0 src;
    Vec4_0012A2E0 dst;
    void FUN_0012a2e0();
};

// 0x0012A2E0
void Obj_0012A2E0::FUN_0012a2e0()
{
    dst = src;
    v14();
}

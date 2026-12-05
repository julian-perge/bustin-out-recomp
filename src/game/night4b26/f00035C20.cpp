struct V_00035C20 { int a, b, c; };
struct S_00035C20 { V_00035C20 a; V_00035C20 b; S_00035C20* FUN_00035c20(const V_00035C20* o); };

// 0x00035C20
S_00035C20* S_00035C20::FUN_00035c20(const V_00035C20* o)
{
    b = *o;
    a = b;
    return this;
}

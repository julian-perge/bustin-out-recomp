struct V_0007EB10 { int a, b, c; };
struct S_0007EB10 { V_0007EB10 a; V_0007EB10 b; S_0007EB10* FUN_0007eb10(const V_0007EB10* o); };

// 0x0007EB10
S_0007EB10* S_0007EB10::FUN_0007eb10(const V_0007EB10* o)
{
    b = *o;
    a = b;
    return this;
}

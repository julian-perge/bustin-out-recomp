struct T_001E78C0 { virtual void v0(); virtual void s1(int a, int b); };
struct S_001E78C0 {
    T_001E78C0* a; T_001E78C0* b; T_001E78C0* c;
    void FUN_001e78c0(int x, int y, int z, int w);
};

// 0x001E78C0
void S_001E78C0::FUN_001e78c0(int x, int y, int z, int w)
{
    a->s1(x, y);
    b->s1(x, z);
    c->s1(x, w);
}

struct R { char pad[0xc]; int a; int b; char pad2[0x38 - 0x14]; unsigned fl; };
struct Q2 { char pad[0x20]; R r; };
struct P { char pad[0x60]; Q2* q; };
struct S_000E2260
{
    char pad[0x64];
    P* p;
    char pad2[0x7c - 0x68];
    int v;
    float f;
    void FUN_000e2260(float x);
};

// 0x000E2260
void S_000E2260::FUN_000e2260(float x)
{
    f = x;
    R* r = &p->q->r;
    r->a = v;
    r->b = *(int*)&f;
    r->fl |= 0x10000000;
}

struct F_000E2230
{
    float v;
};
struct I_000E2230
{
    char pad[0xc];
    F_000E2230 a;
    F_000E2230 b;
    char pad2[0x27];
    unsigned char fl;
};
struct J_000E2230
{
    char pad[0x20];
    I_000E2230 i;
};
struct K_000E2230
{
    char pad[0x60];
    J_000E2230* j;
};
struct S_000E2230
{
    char pad[0x64];
    K_000E2230* k;
    char pad2[0x14];
    F_000E2230 f7c;
    F_000E2230 f80;
    void FUN_000e2230(float v);
};

// 0x000E2230
void S_000E2230::FUN_000e2230(float v)
{
    f7c.v = v;
    I_000E2230* p = &k->j->i;
    p->a = f7c;
    p->b = f80;
    p->fl |= 0x10;
}

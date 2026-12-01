struct B_000E22B0
{
    char pad0[8];
    int fl;
    char pad1[0x54 - 0xc];
    float f;
    char pad2[3];
    unsigned char g;
};

struct A_000E22B0
{
    char pad[0x60];
    B_000E22B0* b;
};

struct S_000E22B0
{
    char pad[0x64];
    A_000E22B0* a;
    void FUN_000e22b0(float v);
};

// The build moves the or of +0x8 before the store of +0x54, and the original keeps the source order (F-0160).
// 0x000E22B0
// parked: scheduling
void S_000E22B0::FUN_000e22b0(float v)
{
    B_000E22B0* q = a->b;
    q->g |= 0x10;
    q->f = v;
    q->fl |= 2;
}

struct S1702C0
{
    char pad[0x130];
    int a[1][43];
    char pad2[0x5ec - 0x130 - 43 * 4];
    int idx;
    void FUN_001702c0(struct Arg1702C0* p);
};

struct Arg1702C0
{
    short pad;
    unsigned short s;
    int v;
};

// 0x001702C0
void S1702C0::FUN_001702c0(Arg1702C0* p)
{
    a[idx][p->s] = p->v;
}

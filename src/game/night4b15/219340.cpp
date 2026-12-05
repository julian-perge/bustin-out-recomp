struct D_00219340
{
    char pad[0x18];
    int d;
};
struct S_00219340
{
    char pad[0x14];
    D_00219340* p;
    char pad2[0x20];
    int t;
    int FUN_00219340(int now);
};

// 0x00219340
int S_00219340::FUN_00219340(int now)
{
    int d = p ? p->d : 0;
    if (!d)
        return -1;
    return (now - t) * 60000 / d;
}

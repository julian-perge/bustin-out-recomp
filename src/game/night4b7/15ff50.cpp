struct S_0015FF50_Item
{
    int pad0[2];
    int a;
    int b;
};

struct S_0015FF50
{
    char pad[0x84];
    S_0015FF50_Item* cur;
    int FUN_0015ff50(S_0015FF50_Item* p);
};

// 0x0015FF50
int S_0015FF50::FUN_0015ff50(S_0015FF50_Item* p)
{
    if (p->b || p->a || p == cur)
        return 1;
    return 0;
}

struct B_000C7BC0
{
    char pad[0xac];
    int n;
};

struct S_000C7BC0
{
    char pad0[0x3c];
    int i;
    char pad1[0x6c - 0x40];
    B_000C7BC0* p;
    bool FUN_000c7bc0();
};

// 0x000C7BC0
bool S_000C7BC0::FUN_000c7bc0()
{
    if (i < 0)
        return false;
    if (i >= p->n - 2)
        return true;
    return false;
}

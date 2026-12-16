struct E_0020C810
{
    int d[7];
};

struct S_0020C810
{
    E_0020C810* p;
    E_0020C810* FUN_0020c810();
};

// 0x0020C810
E_0020C810* S_0020C810::FUN_0020c810()
{
    int n = p ? ((int*)p)[-1] : 0;
    return p + n;
}

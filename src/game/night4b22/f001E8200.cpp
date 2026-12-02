struct E_001E8200 { int a, b; };
struct S_001E8200
{
    int pad;
    int idx;
    int cnt;
    E_001E8200 e[0x80];
    E_001E8200* FUN_001e8200(int i);
};

// 0x001E8200
E_001E8200* S_001E8200::FUN_001e8200(int i)
{
    if (i <= idx && i > idx - 0x80) {
        int k = cnt - idx + i;
        if (k < 0)
            k += 0x80;
        return &e[k];
    }
    return 0;
}

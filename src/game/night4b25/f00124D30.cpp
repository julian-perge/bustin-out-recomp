struct S_00124D30_B { char pad[0x54]; char flag[0x4]; int vals[1]; };
struct S_00124D30 {
    int pad0;
    float* f;
    int pad8;
    char* g;
    float FUN_00124d30(int i, int b);
};

// 0x00124D30
float S_00124D30::FUN_00124d30(int i, int b)
{
    int k = b;
    if (g[0x54 + i] != 0)
        k = (b == 0);
    return (float)((int*)g)[k + i * 2 + 0x16] * f[k + i * 2 + 18];
}

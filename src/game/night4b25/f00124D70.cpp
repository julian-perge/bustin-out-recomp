struct S_00124D70 {
    int pad0;
    float* f;
    int pad8;
    char* g;
    float FUN_00124d70(int i, int b);
};

// 0x00124D70
float S_00124D70::FUN_00124d70(int i, int b)
{
    int k = b;
    if (g[0x54 + i] != 0)
        k = (b == 0);

    int* p = (int*)g + (k + i * 2 + 0x16);
    float* q = f + (k + i * 2 + 0x16);
    return (float)*p * *q;
}

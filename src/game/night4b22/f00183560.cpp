struct S_00183560
{
    int pad0[2];
    const char* p;
    char pad1[0x18 - 0xc];
    int cnt;
    unsigned FUN_00183560(char* dst, unsigned n);
};

// 0x00183560
unsigned S_00183560::FUN_00183560(char* dst, unsigned n)
{
    unsigned i = 0;
    for (; i < n; ++i) {
        dst[i] = *p;
        ++p;
        ++cnt;
    }
    return i;
}

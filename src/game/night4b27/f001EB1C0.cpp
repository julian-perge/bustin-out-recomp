struct D_001EB1C0 { int a, b; };

// 0x001EB1C0
D_001EB1C0* FUN_001eb1c0(D_001EB1C0* first, D_001EB1C0* last, D_001EB1C0* d)
{
    int n = last - first;
    for (; n > 0; --n, ++first, ++d)
        *d = *first;
    return d;
}

struct D_001DB8A0 { int a, b; };

// 0x001DB8A0
D_001DB8A0* FUN_001db8a0(D_001DB8A0* first, D_001DB8A0* last, D_001DB8A0* d)
{
    int n = last - first;
    for (; n > 0; --n, ++first, ++d)
        *d = *first;
    return d;
}

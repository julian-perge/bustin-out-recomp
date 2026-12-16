struct E_001DCAF0 { int a, b; };
inline E_001DCAF0* cp(E_001DCAF0* first, E_001DCAF0* last, E_001DCAF0* d)
{
    int n = last - first;
    for (; n > 0; --n, ++first, ++d)
        *d = *first;
    return d;
}

// 0x001DCAF0
E_001DCAF0* FUN_001dcaf0(E_001DCAF0* first, E_001DCAF0* last, E_001DCAF0* d)
{
    return cp(first, last, d);
}

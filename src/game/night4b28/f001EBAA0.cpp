struct E_001EBAA0 { int a, b; };
inline E_001EBAA0* cp(E_001EBAA0* first, E_001EBAA0* last, E_001EBAA0* d)
{
    int n = last - first;
    for (; n > 0; --n, ++first, ++d)
        *d = *first;
    return d;
}

// 0x001EBAA0
E_001EBAA0* FUN_001ebaa0(E_001EBAA0* first, E_001EBAA0* last, E_001EBAA0* d)
{
    return cp(first, last, d);
}

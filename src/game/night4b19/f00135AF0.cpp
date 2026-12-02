struct E { int a[7]; };

// 0x00135AF0
void FUN_00135af0(E* d, E* s, unsigned n)
{
    for (; n; --n)
        *d++ = *s++;
}

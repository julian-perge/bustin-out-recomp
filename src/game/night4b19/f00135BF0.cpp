struct E { int a[15]; };

// 0x00135BF0
void FUN_00135bf0(E* d, E* s, unsigned n)
{
    for (; n; --n)
        *d++ = *s++;
}

struct P8 { int a, b; };

// 0x000DDC80
void FUN_000ddc80(P8* d, unsigned n, const P8* s)
{
    P8* p = d;
    for (; n > 0; --n, ++p)
    {
        if (p)
            *p = *s;
    }
}

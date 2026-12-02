struct E_001D83C0 { int a; int b; };
struct F_001DE220 { int a; int b; };
struct G_002118A0 { int a; int b; };

// 0x001D83C0
E_001D83C0* FUN_001d83c0(E_001D83C0* d, unsigned int n, const E_001D83C0* s)
{
    for (; n > 0; --n, ++d)
    {
        if (d)
        {
            d->a = s->a;
            d->b = s->b;
        }
    }
    return d;
}

// 0x001DE220
F_001DE220* FUN_001de220(F_001DE220* d, unsigned int n, const F_001DE220* s)
{
    for (; n > 0; --n, ++d)
    {
        if (d)
        {
            d->a = s->a;
            d->b = s->b;
        }
    }
    return d;
}

// 0x002118A0
G_002118A0* FUN_002118a0(G_002118A0* d, unsigned int n, const G_002118A0* s)
{
    for (; n > 0; --n, ++d)
    {
        if (d)
        {
            d->a = s->a;
            d->b = s->b;
        }
    }
    return d;
}

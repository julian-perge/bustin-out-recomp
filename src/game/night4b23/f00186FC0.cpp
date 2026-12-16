struct W { int pad; unsigned* bits; };
struct S_00186FC0
{
    W* w;
    unsigned idx;
    void FUN_00186fc0(bool v);
};

// 0x00186FC0
void S_00186FC0::FUN_00186fc0(bool v)
{
    unsigned m = 1u << (idx & 0x1f);
    unsigned* p = &w->bits[idx >> 5];
    if (v)
        *p |= m;
    else
        *p &= ~m;
}

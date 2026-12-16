struct S_00186860
{
    int pad;
    unsigned* d;
    unsigned nbits;
    void FUN_00186860(const S_00186860* o);
};

// 0x00186860
void S_00186860::FUN_00186860(const S_00186860* o)
{
    unsigned n = (nbits + 31) >> 5;
    unsigned* p = d;
    const unsigned* q = o->d;
    for (; n != 0; --n)
    {
        *p &= *q;
        ++q;
        ++p;
    }
}

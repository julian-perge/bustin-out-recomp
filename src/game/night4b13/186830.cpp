struct S_00186830
{
    int pad;
    unsigned* d;
    unsigned nbits;
    void FUN_00186830(const S_00186830* o);
};

// 0x00186830
void S_00186830::FUN_00186830(const S_00186830* o)
{
    unsigned n = (nbits + 31) >> 5;
    unsigned* p = d;
    const unsigned* q = o->d;
    for (; n != 0; --n)
    {
        *p |= *q;
        ++q;
        ++p;
    }
}

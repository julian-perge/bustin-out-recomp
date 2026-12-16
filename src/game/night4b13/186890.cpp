struct S_00186890
{
    int pad;
    unsigned* d;
    unsigned nbits;
    void FUN_00186890(const S_00186890* o);
};

// 0x00186890
void S_00186890::FUN_00186890(const S_00186890* o)
{
    unsigned n = (nbits + 31) >> 5;
    unsigned* p = d;
    const unsigned* q = o->d;
    for (; n != 0; --n)
    {
        *p ^= *q;
        ++q;
        ++p;
    }
}

struct S187170
{
    int pad;
    unsigned* w;
    unsigned nbits;
    void FUN_00187170(bool v);
};

// 0x00187170
void S187170::FUN_00187170(bool v)
{
    unsigned n = (nbits + 31) >> 5;
    unsigned* p = w;
    if (v)
    {
        while (n--)
            *p++ = 0xffffffff;
    }
    else
    {
        while (n--)
            *p++ = 0;
    }
}

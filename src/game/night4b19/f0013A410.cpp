struct S_0013A410
{
    const unsigned short* p;
    int FUN_0013a410(unsigned short c);
};

// 0x0013A410
int S_0013A410::FUN_0013a410(unsigned short c)
{
    const unsigned short* q = p;
    int i = 0;
    for (; *q; ++q, ++i)
        if (*q == c)
            return i;
    return -1;
}

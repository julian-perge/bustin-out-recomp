struct P8_1D8390
{
    int a, b;
};

// 0x001D8390
P8_1D8390* FUN_001d8390(P8_1D8390* first, P8_1D8390* last, P8_1D8390* d)
{
    for (; first != last; ++first, ++d)
    {
        if (d)
            *d = *first;
    }
    return d;
}

struct P8DDC50
{
    int a, b;
};

// 0x000DDC50
P8DDC50* FUN_000ddc50(P8DDC50* first, P8DDC50* last, P8DDC50* d)
{
    for (; first != last; ++first, ++d)
    {
        if (d)
            *d = *first;
    }
    return d;
}

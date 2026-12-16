struct P8_1DE1F0
{
    int a, b;
};

// 0x001DE1F0
P8_1DE1F0* FUN_001de1f0(P8_1DE1F0* first, P8_1DE1F0* last, P8_1DE1F0* d)
{
    for (; first != last; ++first, ++d)
    {
        if (d)
            *d = *first;
    }
    return d;
}

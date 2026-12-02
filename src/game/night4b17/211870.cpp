struct P8{int a;int b;};
// 0x00211870
P8* FUN_00211870(P8* first, P8* last, P8* dest)
{
    for (; first != last; ++first, ++dest)
        if (dest)
            *dest = *first;
    return dest;
}

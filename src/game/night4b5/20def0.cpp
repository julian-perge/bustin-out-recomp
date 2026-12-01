// 0x0020DEF0
int* FUN_0020def0(int* dst, unsigned int n, int* src)
{
    for (; n > 0; --n, ++dst)
    {
        if (dst)
            *dst = *src;
    }
    return dst;
}

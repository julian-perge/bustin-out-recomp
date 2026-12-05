// 0x001EB260
int* FUN_001eb260(int* first, int* last, int* dest)
{
    int n = last - first;
    for (; n > 0; --n, ++first, ++dest)
        *dest = *first;
    return dest;
}

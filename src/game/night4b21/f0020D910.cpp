// 0x0020D910
int* FUN_0020d910(int* first, int* last, int* dest)
{
    int n = last - first;
    for (; n > 0; --n, ++first, ++dest)
        *dest = *first;
    return dest;
}

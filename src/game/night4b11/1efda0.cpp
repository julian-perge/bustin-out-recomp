// 0x001EFDA0
int* FUN_001efda0(int* first, int* last, int* dest)
{
    int* d = dest;
    int* s = first;
    int n = last - first;
    for (; n > 0; --n, ++d, ++s)
        *d = *s;
    return d;
}

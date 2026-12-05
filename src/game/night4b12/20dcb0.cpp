inline int* cp(int* first, int* last, int* d)
{
    int n = last - first;
    for (; n > 0; --n, ++first, ++d)
        *d = *first;
    return d;
}

// 0x0020DCB0
int* FUN_0020dcb0(int* first, int* last, int* dest)
{
    return cp(first, last, dest);
}

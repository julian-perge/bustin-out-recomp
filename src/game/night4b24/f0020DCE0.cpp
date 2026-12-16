static inline int* cb(int* first, int* last, int* dest)
{
    int n = last - first;
    for (; n > 0; --n)
        *--dest = *--last;
    return dest;
}

// 0x0020DCE0
// parked: unclassified
int* FUN_0020dce0(int* first, int* last, int* dest)
{
    return cb(first, last, dest);
}

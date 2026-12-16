// 0x001EBB10
int* FUN_001ebb10(int* first, int* last, int* dest)
{
    int* d = dest;
    int* s = first;
    int n = last - first;
    for (; n > 0; --n, ++d, ++s)
        *d = *s;
    return d;
}

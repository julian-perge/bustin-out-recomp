// 0x001EBE10
int* FUN_001ebe10(int* first, int* last, int* dest)
{
    int* d = dest;
    int* s = first;
    int n = last - first;
    for (; n > 0; --n, ++d, ++s)
        *d = *s;
    return d;
}

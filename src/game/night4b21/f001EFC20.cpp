// 0x001EFC20
int* FUN_001efc20(int* first, int* last, int* dest)
{
    int n = last - first;
    for (; n > 0; --n, ++first, ++dest)
        *dest = *first;
    return dest;
}

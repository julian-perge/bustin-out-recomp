// 0x0004ADE0
int* FUN_0004ade0(int* first, int* last, int* dest)
{
    int n = last - first;
    for (; n > 0; --n) {
        --last;
        --dest;
        *dest = *last;
    }
    return dest;
}

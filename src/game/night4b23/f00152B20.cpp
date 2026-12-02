// 0x00152B20
void FUN_00152b20(int* dst, int* src, int n)
{
    int* s = src + n - 1;
    int* d = dst + n - 1;
    for (; n != 0; --n) {
        *d = *s;
        --d;
        --s;
    }
}

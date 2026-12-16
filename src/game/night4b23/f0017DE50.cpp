// 0x0017DE50
void FUN_0017de50(int* dst, int* src, int n)
{
    int* s = src + n - 1;
    int* d = dst + n - 1;
    for (; n != 0; --n) {
        *d = *s;
        --d;
        --s;
    }
}

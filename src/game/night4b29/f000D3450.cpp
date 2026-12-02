// 0x000D3450
void FUN_000d3450(const char* src, short* dst, unsigned max)
{
    short* d = dst;
    unsigned i;
    for (i = 0; src[i] && i < max - 1; i++)
        *d++ = src[i];
    *d = 0;
}

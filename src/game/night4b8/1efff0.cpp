void* operator new(unsigned int, void* p) { return p; }
// 0x001EFFF0
int* FUN_001efff0(int* first, int* last, int* dest)
{
    for (; first != last; ++first, ++dest)
        if (dest)
            new (dest) int(*first);
    return dest;
}

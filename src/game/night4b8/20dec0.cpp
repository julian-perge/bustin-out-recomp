void* operator new(unsigned int, void* p) { return p; }
// 0x0020DEC0
int* FUN_0020dec0(int* first, int* last, int* dest)
{
    for (; first != last; ++first, ++dest)
        if (dest)
            new (dest) int(*first);
    return dest;
}

// 0x001F0020
void __cdecl FUN_001f0020(unsigned int* dst, unsigned int n, const unsigned int* val)
{
    unsigned int* p = dst;
    for (unsigned int i = n; i > 0; --i, ++p)
    {
        if (p)
            *p = *val;
    }
}

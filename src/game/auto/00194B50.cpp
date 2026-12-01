extern "C" int __cdecl memcmp(const void* a, const void* b, unsigned int size);

// 0x00194B50
int FUN_00194b50(const unsigned short* a, const unsigned short* b, unsigned int count)
{
    return memcmp(a, b, count * sizeof(unsigned short));
}

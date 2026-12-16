// 0x00048D30
unsigned int __stdcall FUN_00048d30(const void* p, bool wide, int i)
{
    if (wide)
        return ((const unsigned short*)p)[i];
    return ((const unsigned char*)p)[i];
}

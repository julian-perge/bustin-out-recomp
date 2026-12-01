// 0x001A4950
void __fastcall FUN_001a4950(unsigned short* dest, const char* src)
{
    while (*src)
        *dest++ = (unsigned char)*src++;
    *dest = 0;
}

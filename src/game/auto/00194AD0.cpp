// 0x00194AD0
void __fastcall FUN_00194ad0(unsigned short* dest, const char* src)
{
    while (*src)
        *dest++ = (unsigned char)*src++;
    *dest = 0;
}

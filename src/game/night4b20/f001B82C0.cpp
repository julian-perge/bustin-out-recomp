// 0x001B82C0
short __stdcall FUN_001b82c0(char* dst, char* src, int unused)
{
    *(short*)dst = *(short*)src;
    *(int*)(dst + 4) = *(int*)(src + 2);
    *(int*)(dst + 8) = *(int*)(src + 6);
    *(int*)(dst + 0x14) = *(int*)(src + 10);
    *(int*)(dst + 0x10) = *(int*)(src + 14);
    return 0x12;
}

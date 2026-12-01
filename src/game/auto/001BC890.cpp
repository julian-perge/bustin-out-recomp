extern "C" unsigned int strlen(const char* str);

// 0x001BC890
int FUN_001bc890(const char* str)
{
    if (str)
        return strlen(str);
    return 0;
}

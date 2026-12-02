struct S1A5210
{
    char* s;
    char FUN_001a5210(int i);
    int len() const
    {
        const char* p = s;
        const char* start = p + 1;
        char c;
        do
            c = *p++;
        while (c);
        return p - start;
    }
};

// 0x001A5210
char S1A5210::FUN_001a5210(int i)
{
    if (i >= 0 && i < len())
        return s[i];
    return 0;
}

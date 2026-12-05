struct S6A900
{
    char* s;
    int FUN_0016a900(char c);
};

// 0x0016A900
int S6A900::FUN_0016a900(char c)
{
    int i = 0;
    for (char* p = s; *p; ++p, ++i)
        if (*p == c)
            return i;
    return -1;
}

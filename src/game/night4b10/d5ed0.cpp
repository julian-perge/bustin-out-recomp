struct S_000D5ED0
{
    char pad[0x38];
    const char* str;
    unsigned len;
    void FUN_000d5ed0(const char* s);
};

// 0x000D5ED0
void S_000D5ED0::FUN_000d5ed0(const char* s)
{
    str = s;
    if (!s)
    {
        len = 0;
        return;
    }
    const char* p = s + 1;
    while (*s++)
        ;
    len = s - p;
}

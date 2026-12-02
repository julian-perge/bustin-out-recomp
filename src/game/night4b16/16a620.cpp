struct S_0016A620
{
    char* p;
    S_0016A620* FUN_0016a620();
};

// 0x0016A620
S_0016A620* S_0016A620::FUN_0016a620()
{
    char* s = p;
    for (; *s; ++s)
    {
        char c = *s;
        if (c >= 'a' && c <= 'z')
            *s = c - 0x20;
    }
    return this;
}

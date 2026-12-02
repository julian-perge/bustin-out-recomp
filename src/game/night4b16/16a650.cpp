struct S_0016A650
{
    char* p;
    S_0016A650* FUN_0016a650();
};

// 0x0016A650
S_0016A650* S_0016A650::FUN_0016a650()
{
    char* s = p;
    for (; *s; ++s)
    {
        char c = *s;
        if (c >= 'A' && c <= 'Z')
            *s = c + 0x20;
    }
    return this;
}

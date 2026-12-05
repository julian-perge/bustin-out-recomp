struct S_00137BB0
{
    char* p;
    S_00137BB0* FUN_00137bb0();
};

// 0x00137BB0
S_00137BB0* S_00137BB0::FUN_00137bb0()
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

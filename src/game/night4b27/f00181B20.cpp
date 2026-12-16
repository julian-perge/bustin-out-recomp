struct S_00181B20 { char pad[0x10]; unsigned mask; unsigned FUN_00181b20(const char* s); };

// 0x00181B20
unsigned S_00181B20::FUN_00181b20(const char* s)
{
    unsigned h = 0;
    for (; *s; s++) {
        char c = *s;
        if (c >= 'a' && c <= 'z')
            c -= 32;
        h = h * 5 + c;
    }
    return mask & h;
}

struct O
{
    char pad[0x58];
    int a;
    short** b;
};

// 0x001F8010
int* __stdcall FUN_001f8010(O* o, bool x)
{
    if (x)
    {
        short* s = o->b ? *o->b : 0;
        if (*s != 0)
            return (int*)&o->b;
    }
    return &o->a;
}

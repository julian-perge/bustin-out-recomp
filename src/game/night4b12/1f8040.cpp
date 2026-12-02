struct O
{
    char pad[0x60];
    int a;
    short** b;
};

// 0x001F8040
int* __stdcall FUN_001f8040(O* o, bool x)
{
    if (x)
    {
        short* s = o->b ? *o->b : 0;
        if (*s != 0)
            return (int*)&o->b;
    }
    return &o->a;
}

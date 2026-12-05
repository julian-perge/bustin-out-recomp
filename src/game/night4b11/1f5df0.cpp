struct S_001F5DF0
{
    int a, b, c;
    bool FUN_001f5df0(const S_001F5DF0* o);
};

// 0x001F5DF0
bool S_001F5DF0::FUN_001f5df0(const S_001F5DF0* o)
{
    return b == o->b && c == o->c && a == o->a;
}

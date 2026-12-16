struct S_0019A7F0
{
    int a, b, c;
    bool FUN_0019a7f0(const S_0019A7F0* o);
};

// 0x0019A7F0
bool S_0019A7F0::FUN_0019a7f0(const S_0019A7F0* o)
{
    return b == o->b && c == o->c && a == o->a;
}

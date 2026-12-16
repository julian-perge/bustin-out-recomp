struct S_00033CC0
{
    int a, b, c;
    bool FUN_00033cc0(const S_00033CC0* o);
};

// 0x00033CC0
bool S_00033CC0::FUN_00033cc0(const S_00033CC0* o)
{
    return b == o->b && c == o->c && a == o->a;
}

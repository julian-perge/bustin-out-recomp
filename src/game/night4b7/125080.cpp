struct S_00125080_Inner
{
    char pad[28];
    unsigned flags;
};

struct S_00125080
{
    int pad0;
    S_00125080_Inner* p;
    bool FUN_00125080(unsigned m);
};

// 0x00125080
bool S_00125080::FUN_00125080(unsigned m)
{
    bool r;
    if (m)
        r = (p->flags & m) == m;
    else
        r = p->flags != 0;
    return r;
}

struct S_00124FC0_Inner
{
    char pad[24];
    unsigned flags;
};

struct S_00124FC0
{
    int pad0;
    S_00124FC0_Inner* p;
    bool FUN_00124fc0(unsigned m);
};

// 0x00124FC0
bool S_00124FC0::FUN_00124fc0(unsigned m)
{
    bool r;
    if (m)
        r = (p->flags & m) == m;
    else
        r = p->flags != 0;
    return r;
}

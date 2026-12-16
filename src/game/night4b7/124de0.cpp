struct S_00124DE0_Inner
{
    char pad[8];
    unsigned flags;
};

struct S_00124DE0
{
    int pad0;
    S_00124DE0_Inner* p;
    bool FUN_00124de0(unsigned m);
};

// 0x00124DE0
bool S_00124DE0::FUN_00124de0(unsigned m)
{
    bool r;
    if (m)
        r = (p->flags & m) == m;
    else
        r = p->flags != 0;
    return r;
}

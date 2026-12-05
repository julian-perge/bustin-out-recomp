struct F_00124ED0 {
    int a, b;
    unsigned flags;
    char pad0[4];
    unsigned bits;
    char pad1[0x78 - 0x14];
    bool g;
};
struct S_00124ED0 {
    int pad;
    F_00124ED0* p;
    bool FUN_00124ed0(unsigned m);
    bool FUN_00124ee0(unsigned m);
};

// 0x00124ED0
// parked: unclassified
bool S_00124ED0::FUN_00124ed0(unsigned m)
{
    return (p->flags & m) ? true : false;
}

// The unit 0x00124ED0..0x00124F10 also holds the function at 0x00124EE0, whose start is not in
// config/symbols.txt. The match tool cannot claim it, so it has no address comment here.
bool S_00124ED0::FUN_00124ee0(unsigned m)
{
    if (p->g)
        return false;
    bool r = (p->bits & m) == m;
    if (r)
        p->g = true;
    return r;
}

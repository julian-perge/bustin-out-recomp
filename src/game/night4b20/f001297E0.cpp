struct P297E0
{
    char pad[0xc];
    unsigned flags;
};

struct E297E0
{
    P297E0* p;
    char pad[0x14];
};

struct S297E0
{
    char pad[0x10];
    unsigned char n;
    char pad2[7];
    E297E0 e[1];
    bool FUN_001297e0();
};

// 0x001297E0
bool S297E0::FUN_001297e0()
{
    for (unsigned i = 0; i < n; i++)
        if (e[i].p && (e[i].p->flags & 0x20))
            return true;
    return false;
}

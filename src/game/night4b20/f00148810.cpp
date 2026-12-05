struct E48810
{
    char pad[0x38];
};

struct S48810
{
    char pad[0x1088];
    E48810* base;
    int FUN_00148810(E48810* e);
};

// 0x00148810
int S48810::FUN_00148810(E48810* e)
{
    if (e)
        return (unsigned short)(e - base);
    return 0;
}

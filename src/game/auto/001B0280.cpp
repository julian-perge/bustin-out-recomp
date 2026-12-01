struct S_001B0280
{
    char pad0[8];
    unsigned short a;
    char pad1[0x14 - 0xa];
    unsigned short b;
    int FUN_001b0280(int kind);
};

// 0x001B0280
int S_001B0280::FUN_001b0280(int kind)
{
    if (kind != 2 && kind != 1)
        return b;
    return a;
}

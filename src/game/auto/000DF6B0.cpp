struct S_000DF6B0_Item
{
    char pad0[8];
    unsigned int flags;
};

struct S_000DF6B0
{
    char pad0[8];
    unsigned int flags;
    char padc[0x34];
    S_000DF6B0_Item* items[1];
    void FUN_000df6b0(int i);
};

// 0x000DF6B0
void S_000DF6B0::FUN_000df6b0(int i)
{
    if (flags & (0x100 << i))
        items[i]->flags |= 0x10800000;
}

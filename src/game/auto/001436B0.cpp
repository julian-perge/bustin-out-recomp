struct S_001436B0
{
    char pad0[8];
    int flags;
    int FUN_001436b0(int mask);
};

// 0x001436B0
// parked: unclassified
int S_001436B0::FUN_001436b0(int mask)
{
    return (flags & mask) != 0;
}

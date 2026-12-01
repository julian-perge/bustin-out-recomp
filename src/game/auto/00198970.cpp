struct S_00198970
{
    int pad0;
    unsigned int flags;
    int FUN_00198970(unsigned int mask);
};

// 0x00198970
int S_00198970::FUN_00198970(unsigned int mask)
{
    unsigned int common = flags & mask;
    return common == flags || common == 0;
}

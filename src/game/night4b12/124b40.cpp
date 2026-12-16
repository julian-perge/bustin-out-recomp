struct S_00124B40
{
    char pad[0x80];
    unsigned flags;
    unsigned flags2;
    S_00124B40* FUN_00124b40(int bit, bool on);
    S_00124B40* FUN_00124b70(int bit, bool on);
};

// 0x00124B40
S_00124B40* S_00124B40::FUN_00124b40(int bit, bool on)
{
    unsigned m = 1 << bit;
    if (on)
        flags |= m;
    else
        flags &= ~m;
    return this;
}

// 0x00124B70
S_00124B40* S_00124B40::FUN_00124b70(int bit, bool on)
{
    unsigned m = 1 << bit;
    if (on)
        flags2 |= m;
    else
        flags2 &= ~m;
    return this;
}

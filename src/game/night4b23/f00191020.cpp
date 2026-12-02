struct S_00191020
{
    char pad[0x18];
    unsigned* d;
    void FUN_00191020(int i, unsigned v, bool set);
};

// 0x00191020
void S_00191020::FUN_00191020(int i, unsigned v, bool set)
{
    unsigned m = v << 16;
    d[i - 1] &= ~m;
    if (set)
        d[i - 1] |= m;
}

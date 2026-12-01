struct S_001FD1A0
{
    char pad[0x20];
    int mask;
    void FUN_001fd1a0(int bit);
};

// 0x001FD1A0
void S_001FD1A0::FUN_001fd1a0(int bit)
{
    if (bit >= 0 && bit < 8)
        mask |= 1 << bit;
}

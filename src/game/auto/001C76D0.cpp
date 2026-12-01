struct S_001C76D0 {
    char unk0[0x20];
    int mask;
    int FUN_001c76d0();
};

// 0x001C76D0
int S_001C76D0::FUN_001c76d0()
{
    for (int i = 0; i < 7; ++i)
        if (mask & (1 << i))
            return i;
    return 0;
}

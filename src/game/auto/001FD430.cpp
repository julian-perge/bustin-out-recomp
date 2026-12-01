struct S_001FD430 {
    char unk0[0x14];
    int unk14;
    int unk18;
    char unk1C[0x14];
    int unk30;
    void FUN_001fd430(int value);
};

// 0x001FD430
void S_001FD430::FUN_001fd430(int value)
{
    unk30 = 0;
    unk14 = value;
    unk18 = value != -1 ? value : 0;
}

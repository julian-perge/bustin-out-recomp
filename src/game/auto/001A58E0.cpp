struct S_001A58E0 {
    char unk0[0xE];
    unsigned char flags;
    char unkF[9];
    short** unk18;
    short* Get() { return unk18 ? *unk18 : 0; }
    bool FUN_001a58e0();
};

// 0x001A58E0
bool S_001A58E0::FUN_001a58e0()
{
    if ((flags & 0x80) || *Get() == 0x21)
        return true;
    return false;
}

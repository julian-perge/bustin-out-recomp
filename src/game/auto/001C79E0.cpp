struct S_001C79E0 {
    char unk0[4];
    unsigned char flags;
    unsigned char value;
    unsigned short FUN_001c79e0();
};

// 0x001C79E0
// parked: unclassified
unsigned short S_001C79E0::FUN_001c79e0()
{
    return (flags & 1) ? value : 3;
}

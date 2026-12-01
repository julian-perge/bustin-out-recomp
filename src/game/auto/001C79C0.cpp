struct S_001C79C0 {
    char unk0[2];
    unsigned char flags;
    unsigned char value;
    unsigned short FUN_001c79c0();
};

// 0x001C79C0
// parked: unclassified
unsigned short S_001C79C0::FUN_001c79c0()
{
    return (flags & 1) ? value : 3;
}

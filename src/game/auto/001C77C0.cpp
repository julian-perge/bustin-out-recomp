struct S_001C77C0 {
    unsigned char type;
    unsigned char value;
    unsigned char FUN_001c77c0();
};

// 0x001C77C0
unsigned char S_001C77C0::FUN_001c77c0()
{
    switch (type) {
    case 0:
        return 7;
    case 1:
        return 9;
    case 2:
        return 25;
    default:
        return value;
    }
}

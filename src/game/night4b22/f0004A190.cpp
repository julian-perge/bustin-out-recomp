struct S_0004A190
{
    char pad0[0x20];
    unsigned char* buf;
    char pad1[0xc];
    int pos;
    char pad2[4];
    bool flag;
    unsigned char FUN_0004a190();
};

// 0x0004A190
unsigned char S_0004A190::FUN_0004a190()
{
    unsigned char r;
    if (flag) {
        r = buf[pos++];
    } else {
        r = buf[pos++] << 4;
        r += buf[pos] >> 4;
    }
    return r;
}

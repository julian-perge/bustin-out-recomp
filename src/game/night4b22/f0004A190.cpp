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
// parked: source shape
unsigned char S_0004A190::FUN_0004a190()
{
    int i = pos;
    if (flag) {
        unsigned char r = buf[i];
        pos = i + 1;
        return r;
    }
    unsigned char a = buf[i];
    ++i;
    pos = i;
    unsigned char b = buf[i];
    a <<= 4;
    b >>= 4;
    return a + b;
}

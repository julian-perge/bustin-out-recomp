struct C_001A9070
{
    int FUN_001a9070();
};

// 0x001A9070
// parked: source shape
int C_001A9070::FUN_001a9070()
{
    int v = *(short*)((char*)this - 0xc4);
    if (v)
    {
        unsigned char s = *((char*)this - 0x12c);
        v <<= s;
        v = ((v >> 8) | v) & 0xff;
    }
    return v;
}

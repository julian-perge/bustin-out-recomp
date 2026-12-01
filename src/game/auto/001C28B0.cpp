struct S_001C28B0
{
    unsigned short bits;
    void FUN_001C28B0(unsigned int v);
};

// 0x001C28B0
// parked: source shape
void S_001C28B0::FUN_001C28B0(unsigned int v)
{
    if (v == 0xFFFF)
        bits = v;
    else
        bits = (bits & ~0x7FFF) | v;
}

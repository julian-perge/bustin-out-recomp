struct Obj_001A3250
{
    char pad[0x2e4];
    unsigned short a[0x25];
    unsigned short b[1];
    void FUN_001a3250(int i, unsigned short v, int f);
};

// 0x001A3250
// parked: source shape
void Obj_001A3250::FUN_001a3250(int i, unsigned short v, int f)
{
    if (f == 0)
        a[i] = v;
    else
        b[i - 0x25 + 0x25 + (0x332 - 0x2e4 - 0x4a) / 2] = v;
}

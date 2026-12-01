struct Obj_001B02A0
{
    char pad[8];
    unsigned short a;
    char pad2[10];
    unsigned short b;
    void FUN_001b02a0(unsigned short v, int m);
};

// 0x001B02A0
void Obj_001B02A0::FUN_001b02a0(unsigned short v, int m)
{
    if (m == 2 || m == 1)
        a = v;
    else
        b = v;
}

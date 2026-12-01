struct S_00219560_Info
{
    char pad0[0xc];
    int value;
};

struct S_00219560
{
    char pad0[0x14];
    S_00219560_Info* info;
    char pad18[0x27c];
    int scale;
    int FUN_00219560();
};

// 0x00219560
int S_00219560::FUN_00219560()
{
    return info->value * scale / 100;
}

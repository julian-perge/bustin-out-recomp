struct V29840
{
    int x, y, z;
};

struct S29840
{
    char pad[0xb];
    unsigned char fl;
    char pad2[0x90 - 0xc];
    V29840 v;
    void FUN_00129840(V29840* a, bool b);
};

// 0x00129840
void S29840::FUN_00129840(V29840* a, bool b)
{
    if (b)
        fl |= 0x40;
    else
        fl &= ~0x40;
    v = *a;
}

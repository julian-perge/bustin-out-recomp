struct S_001618F0_Vec
{
    float x, y, z;
};

struct S_001618F0
{
    char pad[0x98];
    float x, y, z;
    void FUN_001618F0(S_001618F0_Vec* out);
};

// 0x001618F0
void S_001618F0::FUN_001618F0(S_001618F0_Vec* out)
{
    out->x = x;
    out->y = y;
    out->z = z;
}

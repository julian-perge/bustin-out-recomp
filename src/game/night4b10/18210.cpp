struct Vec2_00018210
{
    float x, y;
};

struct S_00018210
{
    float x, y;
    void FUN_00018210(Vec2_00018210* out, float s);
};

// 0x00018210
void S_00018210::FUN_00018210(Vec2_00018210* out, float s)
{
    float ry = y * s;
    float rx = x * s;
    out->x = rx;
    out->y = ry;
}

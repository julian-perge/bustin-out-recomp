struct V3_00197D20
{
    float x, y, z;
    V3_00197D20(float a, float b, float c) : x(a), y(b), z(c) {}
};

struct S_00197D20
{
    signed char a, b, c;
    V3_00197D20 FUN_00197d20() const;
};

// 0x00197D20
V3_00197D20 S_00197D20::FUN_00197d20() const
{
    return V3_00197D20(b, a, c);
}

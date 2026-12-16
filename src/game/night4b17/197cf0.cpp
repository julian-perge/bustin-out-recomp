struct V3_00197CF0
{
    float x, y, z;
    V3_00197CF0(float a, float b, float c) : x(a), y(b), z(c) {}
};

struct S_00197CF0
{
    signed char a, b, c;
    V3_00197CF0 FUN_00197cf0() const;
};

// 0x00197CF0
V3_00197CF0 S_00197CF0::FUN_00197cf0() const
{
    return V3_00197CF0(a, b, c);
}

struct V3_00013DA0
{
    float x, y, z;
    V3_00013DA0(float a, float b, float c) : x(a), y(b), z(c) {}
};

struct S_00013DA0
{
    float x, y, z;
    V3_00013DA0 FUN_00013da0() const;
};

// 0x00013DA0
V3_00013DA0 S_00013DA0::FUN_00013da0() const
{
    return V3_00013DA0(-x, -y, -z);
}

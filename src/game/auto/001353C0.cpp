struct V_001353C0
{
    float x, y, z;
};

struct S_001353C0
{
    float x, y, z, d;
    float FUN_001353c0(const V_001353C0& v);
};

// 0x001353C0
float S_001353C0::FUN_001353c0(const V_001353C0& v)
{
    return x * v.x + y * v.y + z * v.z + d;
}

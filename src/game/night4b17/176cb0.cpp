extern "C" double sqrt(double);

struct S_00176CB0
{
    float x, y, z, w;
    float FUN_00176cb0();
};

// 0x00176CB0
float S_00176CB0::FUN_00176cb0()
{
    return (float)sqrt(x * x + y * y + z * z + w * w);
}

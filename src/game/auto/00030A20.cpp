struct S_00030A20
{
    float x, y, z;
    S_00030A20* FUN_00030a20(float a, float b);
};

// 0x00030A20
S_00030A20* S_00030A20::FUN_00030a20(float a, float b)
{
    x = a;
    y = b;
    z = a;
    return this;
}

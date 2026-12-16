struct V_0003EAB0
{
    float x;
    float y;
    V_0003EAB0* FUN_0003eab0(float s);
};

// 0x0003EAB0
V_0003EAB0* V_0003EAB0::FUN_0003eab0(float s)
{
    x *= s;
    y *= s;
    return this;
}

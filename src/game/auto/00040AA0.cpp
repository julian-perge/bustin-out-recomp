struct V_00040AA0
{
    float x, y;
    V_00040AA0(float a, float b) : x(a), y(b) {}
};

struct S_00040AA0
{
    float x, y;
    V_00040AA0 FUN_00040aa0();
};

// 0x00040AA0
V_00040AA0 S_00040AA0::FUN_00040aa0()
{
    return V_00040AA0(0.0f - x, 0.0f - y);
}

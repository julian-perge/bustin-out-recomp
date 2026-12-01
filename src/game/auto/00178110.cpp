struct V_00178110
{
    int x;
    int y;
    int z;
};

struct S_00178110
{
    char pad0[0xf0];
    V_00178110 m;
    void FUN_00178110(const V_00178110* value);
};

// 0x00178110
void S_00178110::FUN_00178110(const V_00178110* value)
{
    m = *value;
}

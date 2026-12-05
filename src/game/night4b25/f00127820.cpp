struct S_00127820 {
    float pad0, sx, p2, p3, p4, p5, sy, p7, p8, p9, p10, p11, p12, ox, oy;
    void FUN_00127820(float a, float b, float* o1, float* o2);
};

// 0x00127820
void S_00127820::FUN_00127820(float a, float b, float* o1, float* o2)
{
    *o1 = (a - ox) / sx;
    *o2 = (b - oy) / sy;
}

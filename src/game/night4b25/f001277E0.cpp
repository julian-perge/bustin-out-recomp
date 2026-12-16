struct S_001277E0 {
    float pad0, sx, p2, p3, p4, p5, sy, p7, p8, p9, p10, p11, p12, ox, oy;
    void FUN_001277e0(float a, float b, float* o1, float* o2);
};

// 0x001277E0
void S_001277E0::FUN_001277e0(float a, float b, float* o1, float* o2)
{
    *o1 = sx * a + ox;
    *o2 = sy * b + oy;
}

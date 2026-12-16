struct S_001865A0
{
    int pad;
    int w;
    int h;
    void FUN_001865a0(float* out);
};
// 0x001865A0
void S_001865A0::FUN_001865a0(float* out)
{
    float b = (float)(h - 1);
    float r = (float)(w - 1);
    out[0] = 0.0f; out[1] = 0.0f; out[2] = r; out[3] = b;
}
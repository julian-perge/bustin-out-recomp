struct S_001277A0
{
    float f0, f1, pad[4], f6, pad2[6], f0d, f0e;
    void FUN_001277a0(const float* in, float* out);
};

// 0x001277A0
void S_001277A0::FUN_001277a0(const float* in, float* out)
{
    out[0] = in[0] * f1 + f0d;
    out[1] = in[1] * f6 + f0e;
}

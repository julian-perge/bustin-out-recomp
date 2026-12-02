extern "C" double cos(double);
extern "C" double sqrt(double);

// 0x000C1EA0
void FUN_000c1ea0(float* out, float a, float b, float c)
{
    *out = (float)sqrt(b * b + c * c - 2.0f * b * c * (float)cos(a));
}

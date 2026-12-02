extern "C" float cosf(float);
extern "C" float sqrtf(float);

// 0x000C1EA0
// parked: source shape
void FUN_000c1ea0(float* out, float a, float b, float c)
{
    *out = sqrtf(b * b + c * c - 2.0f * b * c * cosf(a));
}

struct S_000F4D50
{
    char pad[0x10];
    float t;
    void FUN_000f4d50(float d);
};

// 0x000F4D50
void S_000F4D50::FUN_000f4d50(float d)
{
    if (t > 0.0f)
    {
        t += d;
        if (t < 0.0f)
            t = 0.0f;
    }
}

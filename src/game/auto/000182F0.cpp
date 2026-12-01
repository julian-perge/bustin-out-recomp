struct S_000182F0
{
    float x, y, z, w;
    S_000182F0& FUN_000182f0(float s);
};

// 0x000182F0
S_000182F0& S_000182F0::FUN_000182f0(float s)
{
    x = y = z = w = s;
    return *this;
}

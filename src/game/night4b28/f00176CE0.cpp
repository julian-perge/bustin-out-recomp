struct V4 { float x, y, z, w; V4* FUN_00176ce0(); };

// 0x00176CE0
V4* V4::FUN_00176ce0()
{
    x = 0.0f - x;
    y = 0.0f - y;
    z = 0.0f - z;
    w = 0.0f - w;
    return this;
}

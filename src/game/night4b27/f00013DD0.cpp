struct V3 { float x, y, z; void FUN_00013dd0(V3* out, float s); };

// 0x00013DD0
void V3::FUN_00013dd0(V3* out, float s)
{
    float rz = z * s;
    float ry = y * s;
    float rx = x * s;
    out->x = rx;
    out->y = ry;
    out->z = rz;
}

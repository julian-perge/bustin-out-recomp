struct V3 { float x, y, z; void FUN_00013d60(V3* out, const V3* o); };

// 0x00013D60
void V3::FUN_00013d60(V3* out, const V3* o)
{
    float rz = z - o->z;
    float ry = y - o->y;
    float rx = x - o->x;
    out->x = rx;
    out->y = ry;
    out->z = rz;
}

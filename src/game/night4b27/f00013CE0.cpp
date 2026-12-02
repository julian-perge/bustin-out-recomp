struct V3 { float x, y, z; void FUN_00013ce0(V3* out, const V3* o); };

// 0x00013CE0
void V3::FUN_00013ce0(V3* out, const V3* o)
{
    float rz = o->z + z;
    float ry = o->y + y;
    float rx = o->x + x;
    out->x = rx;
    out->y = ry;
    out->z = rz;
}

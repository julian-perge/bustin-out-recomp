struct V3_00013ED0 { float x, y, z; };

// 0x00013ED0
void FUN_00013ed0(V3_00013ED0* out, float s, const V3_00013ED0* v)
{
    float z = v->z * s;
    float y = v->y * s;
    float x = v->x * s;
    out->x = x;
    out->y = y;
    out->z = z;
}

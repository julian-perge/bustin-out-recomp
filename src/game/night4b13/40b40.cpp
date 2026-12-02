struct V2 { float x, y; };

// 0x00040B40
void FUN_00040b40(V2* out, float s, const V2* v)
{
    float y = v->y * s;
    float x = v->x * s;
    out->x = x;
    out->y = y;
}

struct V_000356B0
{
    float x, y;
    V_000356B0* FUN_000356b0(V_000356B0* out, const V_000356B0* o);
};

// 0x000356B0
V_000356B0* V_000356B0::FUN_000356b0(V_000356B0* out, const V_000356B0* o)
{
    float ny = y - o->y;
    float nx = x - o->x;
    out->x = nx;
    out->y = ny;
    return out;
}

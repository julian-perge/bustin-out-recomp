struct V_000181E0
{
    float x, y;
    V_000181E0* FUN_000181e0(V_000181E0* out, const V_000181E0* o);
};

// 0x000181E0
V_000181E0* V_000181E0::FUN_000181e0(V_000181E0* out, const V_000181E0* o)
{
    float ny = y + o->y;
    float nx = x + o->x;
    out->x = nx;
    out->y = ny;
    return out;
}

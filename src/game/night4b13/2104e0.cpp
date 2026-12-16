struct R_002104E0
{
    int x, z, y, w;
};

// 0x002104E0
// parked: unclassified
bool __fastcall FUN_002104e0(const R_002104E0* self, const R_002104E0* o)
{
    if (!o)
        return true;
    if (self->x < o->x)
        return false;
    if (self->y > o->y)
        return false;
    if (self->z < o->z)
        return false;
    if (self->w > o->w)
        return false;
    return true;
}

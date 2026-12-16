struct S_00013D20 { float x, y, z; S_00013D20* FUN_00013d20(const S_00013D20* o); };

// 0x00013D20
S_00013D20* S_00013D20::FUN_00013d20(const S_00013D20* o)
{
    x = o->x + x;
    y = o->y + y;
    z = o->z + z;
    return this;
}

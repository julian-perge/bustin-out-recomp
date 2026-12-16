struct S_0005A630 { float x, y, z; S_0005A630* FUN_0005a630(const S_0005A630* o); };

// 0x0005A630
S_0005A630* S_0005A630::FUN_0005a630(const S_0005A630* o)
{
    x = o->x + x;
    y = o->y + y;
    z = o->z + z;
    return this;
}

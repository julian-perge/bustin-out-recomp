struct S_00176D20V
{
    float x, y, z, w;
    float FUN_00176d20(const S_00176D20V* o) const;
};

// 0x00176D20
float S_00176D20V::FUN_00176d20(const S_00176D20V* o) const
{
    return o->w * w + o->z * z + o->y * y + o->x * x;
}

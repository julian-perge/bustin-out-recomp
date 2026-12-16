struct S_0005A570 { float x, y, z; S_0005A570* FUN_0005a570(const S_0005A570* o); };

// 0x0005A570
S_0005A570* S_0005A570::FUN_0005a570(const S_0005A570* o)
{
    x = x - o->x;
    y = y - o->y;
    z = z - o->z;
    return this;
}

struct S_00130150 { char pad[0x30]; float x, y, z; S_00130150* FUN_00130150(const float* o); };

// 0x00130150
S_00130150* S_00130150::FUN_00130150(const float* o)
{
    x = o[0] + x;
    y = o[1] + y;
    z = o[2] + z;
    return this;
}

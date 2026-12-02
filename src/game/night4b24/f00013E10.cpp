struct S_00013E10 { float x, y, z; S_00013E10* FUN_00013e10(float s); };

// 0x00013E10
S_00013E10* S_00013E10::FUN_00013e10(float s)
{
    x *= s; y *= s; z *= s;
    return this;
}

extern "C" double __cdecl sqrt(double);

struct S_00013F30 {
    float x, y, z;
    float FUN_00013f30();
};

// 0x00013F30
float S_00013F30::FUN_00013f30() {
    return (float)sqrt(x * x + y * y + z * z);
}

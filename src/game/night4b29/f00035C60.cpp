struct V3_00035C60 { float x, y, z; };
struct P_00035C60 {
    V3_00035C60 a, b;
    P_00035C60* FUN_00035c60(const P_00035C60& o);
};

// 0x00035C60
P_00035C60* P_00035C60::FUN_00035c60(const P_00035C60& o)
{
    a = o.a;
    b = o.b;
    return this;
}

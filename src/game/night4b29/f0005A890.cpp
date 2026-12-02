struct V3_0005A890 { float x, y, z; };
struct P_0005A890 {
    V3_0005A890 a, b;
    P_0005A890* FUN_0005a890(const P_0005A890& o);
};

// 0x0005A890
P_0005A890* P_0005A890::FUN_0005a890(const P_0005A890& o)
{
    a = o.a;
    b = o.b;
    return this;
}

struct I_001F7B40 { short a, p0, b, p1, c, p2, d, p3; };
struct R_001F7B40 { short a, b, c, d; };

// 0x001F7B40
R_001F7B40 FUN_001f7b40(const I_001F7B40* i)
{
    R_001F7B40 r;
    r.a = i->b;
    r.c = i->d;
    r.b = i->a;
    r.d = i->c;
    return r;
}

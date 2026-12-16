struct VI { int a, b, c, d; };
struct VS { short a, b, c, d; };

// 0x001F7B10
// parked: source shape
VI* FUN_001f7b10(VI* dst, const VS* src)
{
    int a = src->a, b = src->b, c = src->c, d = src->d;
    VI* o = dst;
    o->a = b;
    o->b = a;
    o->c = d;
    o->d = c;
    return o;
}

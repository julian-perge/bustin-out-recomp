struct V3 { int a, b, c; };
inline V3* fl(V3* dest, unsigned n, const V3* val)
{
    for (; n > 0; --n, ++dest)
        if (dest) { dest->a = val->a; dest->b = val->b; dest->c = val->c; }
    return dest;
}
// 0x001B2D60
V3* FUN_001b2d60(V3* dest, unsigned n, const V3* val)
{
    return fl(dest, n, val);
}
struct V3 { int a, b, c; };
// 0x001B2D20
V3* FUN_001b2d20(V3* first, V3* last, V3* dest)
{
    for (; first != last; ++first, ++dest)
        if (dest) { dest->a = first->a; dest->b = first->b; dest->c = first->c; }
    return dest;
}
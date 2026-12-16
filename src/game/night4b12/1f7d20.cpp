struct V4 { unsigned short a, b, c, d; };
struct V4S { int a, b, c, d; };

// 0x001F7D20
void FUN_001f7d20(V4* dst, const V4S* src)
{
    dst->a = src->b;
    dst->b = src->a;
    dst->c = src->d;
    dst->d = src->c;
}

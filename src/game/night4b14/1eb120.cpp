struct S_001EB120
{
    int a, b, c, d, e;
};

// 0x001EB120
void FUN_001eb120(S_001EB120* dst, const S_001EB120* src)
{
    if (dst)
    {
        dst->a = src->a;
        dst->b = src->b;
        dst->c = src->c;
        dst->d = src->d;
        dst->e = src->e;
    }
}

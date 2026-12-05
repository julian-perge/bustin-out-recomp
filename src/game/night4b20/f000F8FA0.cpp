struct B8FA0
{
    int w[16];
};

struct R8FA0
{
    int a;
    int b;
    int c;
    B8FA0 m;
};

// 0x000F8FA0
// parked: source shape
void FUN_000f8fa0(R8FA0* dst, R8FA0* src)
{
    if (dst)
    {
        dst->a = src->a;
        dst->b = src->b;
        dst->c = src->c;
        dst->m = src->m;
    }
}

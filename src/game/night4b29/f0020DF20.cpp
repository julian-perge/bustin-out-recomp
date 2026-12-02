struct V_0020DF20 { int pad; int* e; int* FUN_0020df20(int* d, int* s); };
static int* cp(int* f, int* l, int* d)
{
    int n = l - f;
    for (; n > 0; --n, ++f, ++d) *d = *f;
    return d;
}
// 0x0020DF20
int* V_0020DF20::FUN_0020df20(int* d, int* s)
{
    e = cp(s, e, d);
    return d;
}

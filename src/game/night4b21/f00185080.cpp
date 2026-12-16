struct S185080
{
    int a[0x35];
    int n;
};

// 0x00185080
void FUN_00185080(S185080* p, int a, int b, int c, int d)
{
    p->a[(p->n & 0xff) - 1] = (((a << 8) | b) << 8 | c) << 8 | d;
}

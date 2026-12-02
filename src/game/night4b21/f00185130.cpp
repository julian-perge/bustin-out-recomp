struct S185130
{
    int pad[0x1a];
    int a[0x1b];
    int n;
};

// 0x00185130
void FUN_00185130(S185130* p, int a, int b, int c, int d)
{
    p->a[(p->n & 0xff) - 1] = (((a << 4) | d) << 4 | b) << 4 | c;
}

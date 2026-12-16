struct V4 { short a, b, c, d; };

// 0x001F7CF0
void FUN_001f7cf0(V4* p, short a, short b, short c, short d)
{
    p->b = a;
    p->a = b;
    p->d = c;
    p->c = d;
}

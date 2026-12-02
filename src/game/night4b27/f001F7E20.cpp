struct P_001F7E20 { short a, b, c, d; };

// 0x001F7E20
bool FUN_001f7e20(const P_001F7E20* x, const P_001F7E20* y)
{
    if (x->b == y->b && x->a == y->a && x->d == y->d && x->c == y->c)
        return true;
    return false;
}

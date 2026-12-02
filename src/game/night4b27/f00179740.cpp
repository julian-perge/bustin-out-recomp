struct N_00179740 { int p0, p4, p8; N_00179740* l; N_00179740* r; };
struct S_00179740 { N_00179740* a; N_00179740* b; void FUN_00179740(N_00179740* n); };

// 0x00179740
void S_00179740::FUN_00179740(N_00179740* n)
{
    if (a == n)
        a = n->r;
    else
        n->l->r = n->r;
    if (b == n)
        b = n->l;
    else
        n->r->l = n->l;
}

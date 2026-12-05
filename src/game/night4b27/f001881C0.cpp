struct N_001881C0 { int p0, p4, p8; N_001881C0* l; N_001881C0* r; };
struct S_001881C0 { N_001881C0* a; N_001881C0* b; void FUN_001881c0(N_001881C0* n); };

// 0x001881C0
void S_001881C0::FUN_001881c0(N_001881C0* n)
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

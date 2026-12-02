struct N_00180F90 { int p0, p4, p8; N_00180F90* l; N_00180F90* r; };
struct S_00180F90 { N_00180F90* a; N_00180F90* b; void FUN_00180f90(N_00180F90* n); };

// 0x00180F90
void S_00180F90::FUN_00180f90(N_00180F90* n)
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

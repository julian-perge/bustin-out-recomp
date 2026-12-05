struct N_00042A00 { int a; N_00042A00* parent; N_00042A00* left; N_00042A00* right; };

// 0x00042A00
N_00042A00* FUN_00042a00(N_00042A00* n)
{
    N_00042A00* p;
    if (n->right) {
        n = n->right;
        while (n->left)
            n = n->left;
        return n;
    }
    p = n->parent;
    while (n == p->right) {
        n = p;
        p = p->parent;
    }
    if (n->right == p)
        return n;
    return p;
}

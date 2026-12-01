struct D_000522A0
{
    char pad[0xb0];
    int key;
};

struct N_000522A0
{
    D_000522A0* data;
    int pad;
    N_000522A0* next;
};

struct S_000522A0
{
    int pad;
    N_000522A0* head;
    D_000522A0* FUN_000522a0(int k);
};

// 0x000522A0
D_000522A0* S_000522A0::FUN_000522a0(int k)
{
    for (N_000522A0* n = head; n; n = n->next)
    {
        D_000522A0* d = n->data;
        if (d->key == k)
            return d;
    }
    return 0;
}

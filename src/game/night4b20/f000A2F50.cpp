struct D2F50
{
    char pad[0x7c];
    int key;
};

struct N2F50
{
    D2F50* d;
    int pad;
    N2F50* next;
};

struct S2F50
{
    char pad[0x18c];
    N2F50* head;
    D2F50* FUN_000a2f50(int k);
};

// 0x000A2F50
D2F50* S2F50::FUN_000a2f50(int k)
{
    int found = 0;
    D2F50* r = 0;
    N2F50* n = head;
    while (!found && n)
    {
        D2F50* d = n->d;
        if (k == d->key)
        {
            found = 1;
            r = d;
        }
        n = n->next;
    }
    return r;
}

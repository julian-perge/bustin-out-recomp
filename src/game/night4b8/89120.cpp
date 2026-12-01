struct N_00089120
{
    char pad[0x10];
    N_00089120* next;
    int pad2[2];
    int key;
};

struct S_00089120
{
    int pad;
    N_00089120* head;
    bool FUN_00089120(int k);
};

// 0x00089120
bool S_00089120::FUN_00089120(int k)
{
    for (N_00089120* n = head; n; n = n->next)
        if (k == n->key)
            return true;
    return false;
}

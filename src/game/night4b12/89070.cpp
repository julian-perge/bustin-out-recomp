struct N_00089070
{
    char pad[0x10];
    N_00089070* next;
    char pad2[4];
    int val;
    int key;
};

struct S_00089070
{
    int a;
    N_00089070* head;
    int FUN_00089070(int key);
};

// 0x00089070
int S_00089070::FUN_00089070(int key)
{
    for (N_00089070* p = head; p; p = p->next)
    {
        if (key == p->key)
            return p->val;
    }
    return -1;
}

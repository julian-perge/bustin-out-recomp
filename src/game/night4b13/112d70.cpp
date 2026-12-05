struct N_00112D70
{
    char pad[0x50];
    N_00112D70* prev;
    N_00112D70* next;
};

// 0x00112D70
void FUN_00112d70(N_00112D70* n)
{
    if (n->prev)
        n->prev->next = n->next;
    if (n->next)
        n->next->prev = n->prev;
    n->prev = 0;
    n->next = 0;
}

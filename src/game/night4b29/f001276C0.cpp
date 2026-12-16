struct L_001276C0;
struct N_001276C0 { char pad[0xac]; L_001276C0* owner; N_001276C0* prev; N_001276C0* next; };
struct L_001276C0 {
    N_001276C0* head;
    N_001276C0* tail;
    void push(N_001276C0* n)
    {
        n->prev = tail;
        if (tail)
            tail->next = n;
        else
            head = n;
        n->next = 0;
        tail = n;
        n->owner = this;
    }
};
struct S_001276C0 {
    char pad[0x38];
    L_001276C0 list;
    void FUN_001276c0(N_001276C0* n);
};

// 0x001276C0
void S_001276C0::FUN_001276c0(N_001276C0* n)
{
    list.push(n);
}

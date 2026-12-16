struct N180F10
{
    char pad[0xc];
    N180F10* prev;
    N180F10* next;
};

struct L180F10
{
    N180F10* head;
    N180F10* tail;
    void FUN_00180f10(N180F10* n);
};

// 0x00180F10
void L180F10::FUN_00180f10(N180F10* n)
{
    n->next = head;
    if (head)
    {
        head->prev = n;
        n->prev = 0;
        head = n;
    }
    else
    {
        tail = n;
        n->prev = 0;
        head = n;
    }
}

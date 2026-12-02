struct N188140
{
    char pad[0xc];
    N188140* prev;
    N188140* next;
};

struct L188140
{
    N188140* head;
    N188140* tail;
    void FUN_00188140(N188140* n);
};

// 0x00188140
void L188140::FUN_00188140(N188140* n)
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

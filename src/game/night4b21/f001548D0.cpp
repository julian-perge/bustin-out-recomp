struct N001548D0
{
    N001548D0* prev;
    N001548D0* next;
};

struct S001548D0
{
    N001548D0* head;
    N001548D0* tail;
    void FUN_001548d0(N001548D0* p);
};

// 0x001548D0
void S001548D0::FUN_001548d0(N001548D0* p)
{
    p->prev = tail;
    if (tail)
    {
        tail->next = p;
        p->next = 0;
        tail = p;
    }
    else
    {
        head = p;
        p->next = 0;
        tail = p;
    }
}

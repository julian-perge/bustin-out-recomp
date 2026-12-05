struct N00181C20
{
    N00181C20* prev;
    N00181C20* next;
};

struct S00181C20
{
    N00181C20* head;
    N00181C20* tail;
    void FUN_00181c20(N00181C20* p);
};

// 0x00181C20
void S00181C20::FUN_00181c20(N00181C20* p)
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

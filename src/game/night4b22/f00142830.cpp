struct Nd { char pad[4]; Nd* prev; Nd* next; };
struct S_00142830
{
    Nd* head;
    Nd* tail;
    void FUN_00142830(Nd* n);
};

// 0x00142830
void S_00142830::FUN_00142830(Nd* n)
{
    n->prev = tail;
    if (tail) {
        tail->next = n;
        n->next = 0;
        tail = n;
    } else {
        head = n;
        n->next = 0;
        tail = n;
    }
}

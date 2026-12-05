struct Nd { char pad[0xc]; Nd* prev; Nd* next; };
struct S_001796C0
{
    Nd* head;
    Nd* tail;
    void FUN_001796c0(Nd* n);
};

// 0x001796C0
void S_001796C0::FUN_001796c0(Nd* n)
{
    n->next = head;
    if (head) {
        head->prev = n;
        n->prev = 0;
        head = n;
    } else {
        tail = n;
        n->prev = 0;
        head = n;
    }
}

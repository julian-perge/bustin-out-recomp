struct Nd { char pad[4]; Nd* prev; Nd* next; };
struct S_00142800
{
    Nd* head;
    Nd* tail;
    void FUN_00142800(Nd* n);
};

// 0x00142800
void S_00142800::FUN_00142800(Nd* n)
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

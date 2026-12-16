struct Nd { char pad[0xc]; Nd* prev; Nd* next; };
struct S_00146A20
{
    Nd* head;
    Nd* tail;
    void FUN_00146a20(Nd* n);
};

// 0x00146A20
void S_00146A20::FUN_00146a20(Nd* n)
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

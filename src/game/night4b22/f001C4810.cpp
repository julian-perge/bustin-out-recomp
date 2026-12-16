struct N_001C4810
{
    virtual ~N_001C4810();
    N_001C4810* next;
};
struct S_001C4810
{
    N_001C4810* head;
    N_001C4810* tail;
    void FUN_001c4810();
};

// 0x001C4810
void S_001C4810::FUN_001c4810()
{
    N_001C4810* p = head;
    while (p) {
        N_001C4810* cur = p;
        p = p->next;
        delete cur;
    }
    tail = 0;
    head = 0;
}

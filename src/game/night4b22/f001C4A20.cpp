struct N_001C4A20
{
    virtual ~N_001C4A20();
    N_001C4A20* next;
};
struct S_001C4A20
{
    N_001C4A20* head;
    N_001C4A20* tail;
    void FUN_001c4A20();
};

// 0x001C4A20
void S_001C4A20::FUN_001c4A20()
{
    N_001C4A20* p = head;
    while (p) {
        N_001C4A20* cur = p;
        p = p->next;
        delete cur;
    }
    tail = 0;
    head = 0;
}

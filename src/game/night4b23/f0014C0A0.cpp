struct N { int pad; N* prev; N* next; };
struct S_0014C0A0
{
    int pad0[2];
    char flag;
    char pad1[3];
    N* head;
    N* tail;
    int pad2;
    int count;
    void FUN_0014c0a0(N* n);
};

// 0x0014C0A0
void S_0014C0A0::FUN_0014c0a0(N* n)
{
    n->prev = tail;
    if (tail)
        tail->next = n;
    else
        head = n;
    n->next = 0;
    tail = n;
    count += 1;
    flag = 1;
}

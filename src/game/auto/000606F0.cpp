struct S_000606F0_Node
{
    int value;
    int x4;
    S_000606F0_Node* next;
};

struct S_000606F0
{
    char pad0[0x18];
    S_000606F0_Node* head;
    int FUN_000606f0();
};

// 0x000606F0
int S_000606F0::FUN_000606f0()
{
    int n = 0;
    for (S_000606F0_Node* p = head; p; p = p->next)
        if (p->value)
            ++n;
    return n;
}

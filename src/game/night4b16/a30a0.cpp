struct Info30A0
{
    bool test(int i) const { return (flags >> i) & 1; }
    char pad[0x1c];
    unsigned flags;
};
struct Node30A0
{
    Info30A0* info;
    int pad;
    Node30A0* next;
};
struct S_000A30A0
{
    char pad[0x18c];
    Node30A0* head;
    int FUN_000a30a0();
};

// 0x000A30A0
int S_000A30A0::FUN_000a30a0()
{
    int i = 0;
    for (Node30A0* n = head; n; n = n->next, ++i)
    {
        if (n->info->test(3))
            return i;
    }
    return -1;
}

struct N200180
{
    N200180* next;
};

struct S200180
{
    N200180* slot[64];
    char pad[0x108 - 0x100];
    N200180* head;
    void FUN_00200180(N200180* p);
};

// 0x00200180
void S200180::FUN_00200180(N200180* p)
{
    p->next = head;
    head = p;
    for (int i = 0; i < 64; i++)
    {
        if (slot[i] == p)
        {
            slot[i] = 0;
            break;
        }
    }
}

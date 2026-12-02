struct N_001F54E0 { char pad[0x30]; N_001F54E0* next; };
struct S_001F54E0 { char pad[0x404]; N_001F54E0* head; void FUN_001f54e0(N_001F54E0* n); };

// 0x001F54E0
void S_001F54E0::FUN_001f54e0(N_001F54E0* n)
{
    N_001F54E0* p = head;
    N_001F54E0* prev = 0;
    for (; p != n; p = p->next)
        prev = p;
    if (prev)
        prev->next = n->next;
    else
        head = n->next;
}

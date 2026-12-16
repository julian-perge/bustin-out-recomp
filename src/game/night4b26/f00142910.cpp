struct N_00142910 { int a; N_00142910* prev; N_00142910* next; };
struct S_00142910 { N_00142910* first; N_00142910* last; void FUN_00142910(N_00142910* n); };

// 0x00142910
void S_00142910::FUN_00142910(N_00142910* n)
{
    if (first == n)
        first = n->next;
    else
        n->prev->next = n->next;
    if (last == n)
        last = n->prev;
    else
        n->next->prev = n->prev;
}

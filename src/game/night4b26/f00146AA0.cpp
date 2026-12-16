struct N_00146AA0 { int a, b, c; N_00146AA0* prev; N_00146AA0* next; };
struct S_00146AA0 { N_00146AA0* first; N_00146AA0* last; void FUN_00146aa0(N_00146AA0* n); };

// 0x00146AA0
void S_00146AA0::FUN_00146aa0(N_00146AA0* n)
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

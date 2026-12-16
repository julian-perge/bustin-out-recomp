struct N_001797B0 { int a, b, c; N_001797B0* prev; N_001797B0* next; };
struct S_001797B0 { N_001797B0* first; N_001797B0* last; void FUN_001797b0(N_001797B0* n); };

// 0x001797B0
// parked: unclassified
void S_001797B0::FUN_001797b0(N_001797B0* n)
{
    n->prev = last;
    if (last) {
        last->next = n;
        n->next = 0;
        last = n;
        return;
    }
    first = n;
    n->next = 0;
    last = n;
}

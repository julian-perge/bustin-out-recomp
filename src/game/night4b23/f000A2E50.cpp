struct O { char pad[0x1c]; unsigned flags; bool bit(int i) const { return ((flags >> i) & 1) != 0; } };
struct N { O* o; int pad; N* next; };
struct S_000A2E50 { int pad; N* head; O* FUN_000a2e50(); };

// 0x000A2E50
O* S_000A2E50::FUN_000a2e50()
{
    bool found = false;
    O* r = 0;
    N* n = head;
    do {
        if (!n)
            break;
        O* o = n->o;
        if (o->bit(3)) {
            found = true;
            r = o;
        }
        n = n->next;
    } while (!found);
    return r;
}

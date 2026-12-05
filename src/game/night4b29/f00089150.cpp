struct O_00089150 { char pad[0x328]; unsigned flags; };
struct N_00089150 { char pad0[0x10]; N_00089150* next; char pad1[8]; O_00089150* o; };
struct S_00089150 {
    int pad;
    N_00089150* head;
    void FUN_00089150(int k);
};

// 0x00089150
void S_00089150::FUN_00089150(int k)
{
    unsigned m = 0;
    switch (k) {
    case 0: m = 1; break;
    case 1: m = 8; break;
    }
    for (N_00089150* n = head; n; n = n->next)
        n->o->flags &= ~m;
}

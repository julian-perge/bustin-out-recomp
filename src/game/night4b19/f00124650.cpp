struct O { virtual void s0(); virtual void s1(); virtual void s2(int a); char pad[0x1c - 4]; unsigned fl; bool F() { return (fl >> 1) & 1; } };
struct N { O* o; int pad; N* next; };
struct S_00124650
{
    int pad;
    N* head;
    void FUN_00124650(int a);
};

// 0x00124650
void S_00124650::FUN_00124650(int a)
{
    for (N* n = head; n; n = n->next) {
        O* o = n->o;
        if (o->F())
            o->s2(a);
    }
}

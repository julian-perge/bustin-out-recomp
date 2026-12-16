struct S_00124840;
struct N_00124840
{
    S_00124840* obj;
    int pad;
    N_00124840* next;
};

struct S_00124840
{
    int a;
    N_00124840* children;
    char pad[0x34];
    int m3c;
    void FUN_00124840(int x);
};

// 0x00124840
void S_00124840::FUN_00124840(int x)
{
    m3c = x;
    for (N_00124840* n = children; n; n = n->next)
    {
        if (n->obj)
            n->obj->FUN_00124840(x);
    }
}

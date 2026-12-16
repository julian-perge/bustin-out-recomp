struct N_00051DB0
{
    char pad[0xd8];
    char c;
    char pad2[3];
    N_00051DB0* next;
};

struct S_00051DB0
{
    char pad[0x108];
    N_00051DB0** head;
    N_00051DB0* FUN_00051db0(int x);
};

// 0x00051DB0
N_00051DB0* S_00051DB0::FUN_00051db0(int x)
{
    N_00051DB0* p = *head;
    while (p)
    {
        if (p->c == x)
            break;
        p = p->next;
    }
    return p;
}

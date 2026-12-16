struct D_0006AE10
{
    int pad0;
    char m_4;
    char pad5[3];
    int m_8;
};

struct N_0006AE10
{
    D_0006AE10* data;
    int pad;
    N_0006AE10* next;
};

struct C_0006AE10
{
    N_0006AE10* m_head;
    void FUN_0006ae10(int a);
};

// 0x0006AE10
void C_0006AE10::FUN_0006ae10(int a)
{
    for (N_0006AE10* n = m_head; n; n = n->next)
    {
        if (n->data->m_8 == a)
            n->data->m_4 = 1;
    }
}

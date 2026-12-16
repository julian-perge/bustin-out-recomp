struct B_00199FE0
{
    char pad[0xbc];
    short m_bc;
};

struct A_00199FE0
{
    char pad[0x18];
    B_00199FE0* m_18;
};

// 0x00199FE0
bool FUN_00199fe0(A_00199FE0* a, A_00199FE0* b)
{
    return a->m_18->m_bc < b->m_18->m_bc;
}

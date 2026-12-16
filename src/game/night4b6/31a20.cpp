struct S_00031A20
{
    int m_0;
    int m_4;
    int m_8;
    int m_c;
    int m_10;
    int m_14;
};

struct C_00031A20
{
    char pad[0x48];
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    int m_58;
    void FUN_00031a20(const S_00031A20* s);
};

// 0x00031A20
void C_00031A20::FUN_00031a20(const S_00031A20* s)
{
    m_48 = s->m_4;
    m_4c = s->m_8;
    m_50 = s->m_c;
    m_54 = s->m_10;
    m_58 = s->m_14;
}

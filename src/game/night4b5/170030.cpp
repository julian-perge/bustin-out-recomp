struct S_00170030Src
{
    char m_0;
    unsigned char m_1;
    unsigned short m_2;
    unsigned int m_4;
};

struct C_00170030
{
    char m_pad[0x3b26c];
    unsigned int m_a;
    unsigned short m_b;
    unsigned char m_c;
    void FUN_00170030(const S_00170030Src* s);
};

// 0x00170030
void C_00170030::FUN_00170030(const S_00170030Src* s)
{
    m_a = s->m_4;
    m_b = s->m_2;
    m_c = s->m_1;
}

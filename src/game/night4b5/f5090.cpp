struct E_F5090
{
    int m_0;
    int m_4;
};

struct C_000F5090
{
    char m_pad[0x24];
    E_F5090** m_begin;
    E_F5090** m_end;
    E_F5090* FUN_000f5090(int key);
};

// 0x000F5090
E_F5090* C_000F5090::FUN_000f5090(int key)
{
    for (E_F5090** it = m_begin; it != m_end; ++it)
    {
        E_F5090* e = *it;
        if (e->m_4 == key)
            return e;
    }
    return 0;
}

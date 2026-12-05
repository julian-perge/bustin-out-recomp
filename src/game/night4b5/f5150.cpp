struct E_F5150
{
    char m_pad[0x14];
    int m_14;
};

struct C_000F5150
{
    E_F5150** m_begin;
    E_F5150** m_end;
    E_F5150* FUN_000f5150(int key);
};

// 0x000F5150
E_F5150* C_000F5150::FUN_000f5150(int key)
{
    for (E_F5150** it = m_begin; it != m_end; ++it)
    {
        E_F5150* e = *it;
        if (e->m_14 == key)
            return e;
    }
    return 0;
}

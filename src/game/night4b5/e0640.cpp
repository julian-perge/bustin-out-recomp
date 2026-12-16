struct E_E0640
{
    int m_0;
    int m_4;
};

struct C_000E0640
{
    char m_pad[0x4c];
    E_E0640** m_begin;
    E_E0640** m_end;
    E_E0640* FUN_000e0640(int key);
};

// 0x000E0640
E_E0640* C_000E0640::FUN_000e0640(int key)
{
    for (E_E0640** it = m_begin; it != m_end; ++it)
    {
        E_E0640* e = *it;
        if (e->m_4 == key)
            return e;
    }
    return 0;
}

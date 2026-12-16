struct C_000F5290
{
    unsigned int* m_cur;
    unsigned int* m_first;
    unsigned int* m_last;
    unsigned int** m_node;
    void FUN_000f5290();
};

// 0x000F5290
void C_000F5290::FUN_000f5290()
{
    if (m_cur == m_first)
    {
        unsigned int** n = m_node - 1;
        m_node = n;
        m_first = *n;
        m_last = m_first + 32;
        m_cur = m_last;
    }
    --m_cur;
}

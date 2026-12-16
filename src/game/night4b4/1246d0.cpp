struct S_001246D0Item
{
    char m_pad[0x20];
    unsigned int m_20;
};

struct S_001246D0Node
{
    S_001246D0Item* m_item;
    int m_4;
    S_001246D0Node* m_next;
};

struct C_001246D0
{
    int m_0;
    S_001246D0Node* m_head;
    S_001246D0Item* FUN_001246d0(unsigned int key);
};

// 0x001246D0
S_001246D0Item* C_001246D0::FUN_001246d0(unsigned int key)
{
    for (S_001246D0Node* n = m_head; n != 0; n = n->m_next)
    {
        S_001246D0Item* i = n->m_item;
        if (i->m_20 == key)
            return i;
    }
    return 0;
}

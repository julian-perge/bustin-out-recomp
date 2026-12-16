struct S32_120E70
{
    int m[8];
};

struct C_00120E70
{
    S32_120E70 m_head;
    char m_pad[0x38 - 0x20];
    S32_120E70 m_items[1];
    char m_pad2[0x3b8 - 0x38 - 0x20];
    int m_3b8;
    void FUN_00120e70();
};

// 0x00120E70
// parked: unclassified
void C_00120E70::FUN_00120e70()
{
    int n = m_3b8 - 1;
    m_3b8 = n;
    m_head = m_items[n];
}

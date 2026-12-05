struct Slot_10BC00
{
    int m_used;
    char m_pad[0x114 - 4];
};

struct C_0010BC00
{
    Slot_10BC00 m_slots[0x40];
    int m_count;
    Slot_10BC00* FUN_0010bc00();
};

// 0x0010BC00
// parked: unclassified
Slot_10BC00* C_0010BC00::FUN_0010bc00()
{
    for (int i = 0; i < 0x40; i++)
    {
        if (m_slots[i].m_used == 0)
        {
            m_slots[i].m_used = 1;
            m_count++;
            return &m_slots[i];
        }
    }
    return 0;
}

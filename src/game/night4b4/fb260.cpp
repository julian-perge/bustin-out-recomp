struct C_000FB260
{
    unsigned int m_base;
    unsigned int m_4;
    unsigned int m_size;
    bool FUN_000fb260(unsigned int p);
};

// 0x000FB260
// parked: source shape
bool C_000FB260::FUN_000fb260(unsigned int p)
{
    return p >= m_base && p < m_base + m_size;
}

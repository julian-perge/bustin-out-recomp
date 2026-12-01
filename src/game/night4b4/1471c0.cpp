struct C_001471C0
{
    unsigned int m_base;
    char m_pad[0x18 - 4];
    unsigned int m_size;
    bool FUN_001471c0(unsigned int p);
};

// 0x001471C0
// parked: source shape
bool C_001471C0::FUN_001471c0(unsigned int p)
{
    return p >= m_base && p < m_base + m_size;
}

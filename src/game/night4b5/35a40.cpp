struct C_00035A40
{
    unsigned int m_0;
    unsigned int m_4;
    void FUN_00035a40(unsigned int a, unsigned int b);
};

// 0x00035A40
// parked: source shape
void C_00035A40::FUN_00035a40(unsigned int a, unsigned int b)
{
    m_4 = (m_4 & 0xf) | (a << 4);
    m_4 &= 0xfffffff0;
    m_0 = b << 4;
}

struct C_00048CE0
{
    unsigned int m_0;
    unsigned int m_4;
    unsigned int FUN_00048ce0();
};

// 0x00048CE0
// parked: unclassified
unsigned int C_00048CE0::FUN_00048ce0()
{
    return (m_4 & 0xffff) | (m_0 << 16);
}

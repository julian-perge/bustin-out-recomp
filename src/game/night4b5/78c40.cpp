struct C_00078C40
{
    char m_pad[0x45];
    char m_45;
    char m_46;
    char m_47;
    char m_48;
    char m_49;
    char m_4a;
    bool FUN_00078c40();
};

// 0x00078C40
bool C_00078C40::FUN_00078c40()
{
    if (m_45 && m_46 && m_48 && m_49 && m_4a)
        return true;
    return false;
}

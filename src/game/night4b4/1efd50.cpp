struct C_001EFD50
{
    char m_pad[0x24];
    int* m_begin;
    int* m_end;
    int* FUN_001efd50(int i);
};

// 0x001EFD50
// parked: source shape
int* C_001EFD50::FUN_001efd50(int i)
{
    if (i >= 0 && i < m_end - m_begin)
        return &m_begin[i];
    return 0;
}

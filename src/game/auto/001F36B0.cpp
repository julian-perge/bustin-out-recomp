struct N_001F36B0
{
    N_001F36B0* next;
};

struct I_001F36B0
{
    N_001F36B0* node;
    bool operator!=(const I_001F36B0& o) const { return node != o.node; }
    I_001F36B0& operator++()
    {
        node = node->next;
        return *this;
    }
};

// 0x001F36B0
int FUN_001f36b0(const I_001F36B0& first, const I_001F36B0& last)
{
    int n = 0;
    for (I_001F36B0 i = first; i != last; ++i)
        n++;
    return n;
}

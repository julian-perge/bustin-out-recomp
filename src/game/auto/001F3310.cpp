struct N_001F3310
{
    N_001F3310* next;
};

struct I_001F3310
{
    N_001F3310* node;
    bool operator!=(const I_001F3310& o) const { return node != o.node; }
    void operator++() { node = node->next; }
};

// 0x001F3310
int FUN_001f3310(const I_001F3310& first, const I_001F3310& last)
{
    int n = 0;
    for (I_001F3310 it = first; it != last; ++it)
        n++;
    return n;
}

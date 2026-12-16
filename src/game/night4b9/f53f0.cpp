struct DequeIt_000F53F0
{
    void** cur;
    void** first;
    void** last;
    void*** node;
    DequeIt_000F53F0& FUN_000f53f0();
    void set_node(void*** n)
    {
        node = n;
        first = *n;
        last = first + 32;
    }
};

// 0x000F53F0
DequeIt_000F53F0& DequeIt_000F53F0::FUN_000f53f0()
{
    if (cur == first)
    {
        set_node(node - 1);
        cur = last;
    }
    cur--;
    return *this;
}

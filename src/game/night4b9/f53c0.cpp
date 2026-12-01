struct DequeIt_000F53C0
{
    int* cur;
    int* first;
    int* last;
    int** node;
    DequeIt_000F53C0& FUN_000f53c0();
    void set_node(int** n)
    {
        node = n;
        first = *n;
        last = first + 32;
    }
};

// 0x000F53C0
DequeIt_000F53C0& DequeIt_000F53C0::FUN_000f53c0()
{
    if (cur == first)
    {
        set_node(node - 1);
        cur = last;
    }
    cur--;
    return *this;
}

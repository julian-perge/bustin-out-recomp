struct It
{
    int* cur;
    int* first;
    int* last;
    int** node;
    void set_node(int** n) { node = n; first = *n; last = first + 0x20; }
    It& dec()
    {
        if (cur == first) {
            set_node(node - 1);
            cur = last;
        }
        --cur;
        return *this;
    }
};
struct S_000F5530
{
    char pad[0x10];
    It it;
    int* FUN_000f5530();
};

// 0x000F5530
int* S_000F5530::FUN_000f5530()
{
    It t = it;
    t.dec();
    return t.cur;
}

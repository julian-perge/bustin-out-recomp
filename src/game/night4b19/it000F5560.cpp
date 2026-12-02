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
struct S_000F5560
{
    char pad[0x10];
    It it;
    int* FUN_000f5560();
};

// 0x000F5560
int* S_000F5560::FUN_000f5560()
{
    It t = it;
    t.dec();
    return t.cur;
}

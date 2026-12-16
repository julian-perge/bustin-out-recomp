struct Item_0020DC30
{
    int pad[3];
    int val;
};
struct Vec
{
    Item_0020DC30** first;
    Item_0020DC30** last;
    unsigned size() const { return last - first; }
    Item_0020DC30*& operator[](unsigned i) { return first[i]; }
};
struct S_0020DC30
{
    int pad[9];
    Vec v;
    int FUN_0020dc30(int i);
};
// 0x0020DC30
int S_0020DC30::FUN_0020dc30(int i)
{
    if (i >= 0 && (unsigned)i < v.size())
        return v[i]->val;
    return 0;
}

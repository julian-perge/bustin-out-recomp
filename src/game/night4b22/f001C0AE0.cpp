struct Arr
{
    int* d;
    int size() const { return d ? d[-1] : 0; }
    int at(int i) const { return d[i - 1]; }
};
struct S_001C0AE0
{
    int pad[2];
    Arr* a;
    int FUN_001c0ae0(int i, int unused);
};

// 0x001C0AE0
int S_001C0AE0::FUN_001c0ae0(int i, int unused)
{
    if (a && i >= 1 && i <= a->size())
        return a->at(i);
    return 0;
}

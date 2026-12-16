struct V1A06A0
{
    int** b;
    int** e;
    unsigned size() const { return e - b; }
    int* at(int i) const { return b[i - 1]; }
};

struct S1A06A0
{
    char pad[0x380];
    V1A06A0 v;
    int* FUN_001a06a0(int i);
};

// 0x001A06A0
int* S1A06A0::FUN_001a06a0(int i)
{
    if (i >= 1 && i <= v.size())
        return v.at(i);
    return 0;
}

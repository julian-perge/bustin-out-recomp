struct A_001F8370
{
    int* data;
    int size() const { return data ? data[-1] : 0; }
    int& operator[](int i) { return data[i]; }
};
struct S_001F8370
{
    char pad[0xc];
    A_001F8370* arr;
    char pad2[0xc];
    int dflt;
    int& FUN_001f8370(int i);
};

// 0x001F8370
int& S_001F8370::FUN_001f8370(int i)
{
    if (i >= arr->size())
        return dflt;
    return (*arr)[i];
}

struct Arr_0020FE20
{
    int* data;
    int count() const { return data ? data[-1] : 0; }
    int get(int i) const { return data[i]; }
};

struct S_0020FE20
{
    int pad[2];
    Arr_0020FE20* arr;
    int FUN_0020fe20(short i);
};

// 0x0020FE20
int S_0020FE20::FUN_0020fe20(short i)
{
    if (i < arr->count())
        return arr->get(i);
    return 0;
}

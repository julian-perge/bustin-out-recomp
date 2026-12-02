struct V3_00165270
{
    int x, y, z;
};
struct S_00165270
{
    char pad[6];
    char c;
    char pad1[0x69];
    V3_00165270 v;
    int w;
    void FUN_00165270(const V3_00165270* p, int a, char b);
};

// 0x00165270
void S_00165270::FUN_00165270(const V3_00165270* p, int a, char b)
{
    v = *p;
    w = a;
    c = b;
}

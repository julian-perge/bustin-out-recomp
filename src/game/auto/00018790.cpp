struct V_00018790
{
    int x, y, z;
};

struct S_00018790
{
    char pad[0x12c];
    V_00018790 m;
    void FUN_00018790(V_00018790 v);
};

// 0x00018790
void S_00018790::FUN_00018790(V_00018790 v)
{
    m = v;
}

struct V_00013910
{
    int x, y, z;
};

struct S_00013910
{
    char pad[0xe4];
    V_00013910 m;
    void FUN_00013910(const V_00013910& v);
};

// 0x00013910
void S_00013910::FUN_00013910(const V_00013910& v)
{
    m = v;
}

struct V_0012B390
{
    int x, y, z;
};

struct S_0012B390
{
    char pad[0xe0];
    V_0012B390 m;
    virtual void FUN_0012b390(V_0012B390* out);
};

// 0x0012B390
void S_0012B390::FUN_0012b390(V_0012B390* out)
{
    *out = m;
}

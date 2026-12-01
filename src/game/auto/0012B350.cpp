struct V_0012B350
{
    int x, y, z;
};

struct S_0012B350
{
    char pad[0xd4];
    V_0012B350 m;
    virtual void FUN_0012b350(V_0012B350* out);
};

// 0x0012B350
void S_0012B350::FUN_0012b350(V_0012B350* out)
{
    *out = m;
}

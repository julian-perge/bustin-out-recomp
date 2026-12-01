struct V_0012B370
{
    int x, y, z;
};

struct S_0012B370
{
    char pad[0xd4];
    V_0012B370 m;
    virtual void FUN_0012b370(V_0012B370* out);
};

// 0x0012B370
void S_0012B370::FUN_0012b370(V_0012B370* out)
{
    *out = m;
}

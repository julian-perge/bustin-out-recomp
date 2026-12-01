struct V_00162150
{
    int x;
    int y;
    int z;
};

struct S_00162150
{
    char pad0[0xa4];
    V_00162150 m;
    virtual void FUN_00162150(V_00162150* out);
};

// 0x00162150
void S_00162150::FUN_00162150(V_00162150* out)
{
    *out = m;
}

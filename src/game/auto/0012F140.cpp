struct S_0012F140_Out
{
    int x;
    int y;
    int z;
};

struct S_0012F140
{
    int x[4];
    int y[4];
    int z[4];
    void FUN_0012f140(int i, S_0012F140_Out* out);
};

// 0x0012F140
void S_0012F140::FUN_0012f140(int i, S_0012F140_Out* out)
{
    out->x = x[i];
    out->y = y[i];
    out->z = z[i];
}

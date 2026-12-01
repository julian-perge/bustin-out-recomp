struct V_00165C40
{
    float x, y;
};

struct S_00165C40
{
    virtual void FUN_00165c40(V_00165C40* out, float x, float y);
};

// 0x00165C40
void S_00165C40::FUN_00165c40(V_00165C40* out, float x, float y)
{
    out->x = x;
    out->y = y;
}

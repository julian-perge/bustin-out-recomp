struct O21CF40
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
};

struct S21CF40
{
    int f0;
    O21CF40* o;
    int f8;
    int fc;
    char f10;
    bool FUN_0021cf40();
};

// 0x0021CF40
bool S21CF40::FUN_0021cf40()
{
    if (f8 == 0)
        return false;
    if (o)
    {
        o->v2();
        o = 0;
    }
    f8 = 0;
    f10 = 0;
    fc = 0;
    return true;
}

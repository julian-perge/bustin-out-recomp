struct S_00113520
{
    int pad;
    int a[128];
    bool FUN_00113520(int v);
};

// 0x00113520
// parked: unclassified
bool S_00113520::FUN_00113520(int v)
{
    for (int i = 0; i < 128; ++i)
    {
        if (a[i] == v)
            return true;
    }
    return false;
}

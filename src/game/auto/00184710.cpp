struct S_00184710
{
    char pad[0x358];
    int first;
    int second;
    void FUN_00184710(bool which, int v);
};

// 0x00184710
void S_00184710::FUN_00184710(bool which, int v)
{
    if (which)
        first = v;
    else
        second = v;
}

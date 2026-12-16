struct S_00125E30
{
    int pad0;
    struct { int a; int b; } items[4];
    char flags[4];
    void FUN_00125e30();
};

// 0x00125E30
// parked: source shape
void S_00125E30::FUN_00125e30()
{
    for (int i = 0; i < 4; i++)
    {
        items[i].a = i;
        items[i].b = i;
        flags[i] = 1;
    }
}

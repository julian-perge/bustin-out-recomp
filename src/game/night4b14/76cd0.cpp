struct S_00076CD0
{
    char pad[0x354];
    int mode;
    char pad2[4];
    char a;
    char b;
    bool FUN_00076cd0();
};

// 0x00076CD0
bool S_00076CD0::FUN_00076cd0()
{
    bool r = false;
    if (!b && a)
    {
        int m = mode;
        if (m == 5 || m == 6 || m == 7)
            r = true;
    }
    return r;
}

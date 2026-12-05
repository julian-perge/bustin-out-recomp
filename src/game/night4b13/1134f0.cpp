struct S_001134F0
{
    int pad;
    int a[256];
    bool FUN_001134f0(int v);
};

// 0x001134F0
// parked: unclassified
bool S_001134F0::FUN_001134f0(int v)
{
    for (int i = 0; i < 256; ++i)
    {
        if (a[i] == v)
            return true;
    }
    return false;
}

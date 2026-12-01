struct S_001A3220
{
    char pad[0x2e4];
    short a[0x4e];
    short FUN_001a3220(int i, int f);
};

// 0x001A3220
short S_001A3220::FUN_001a3220(int i, int f)
{
    if (f == 0)
        return a[i];
    return a[i + 0x27];
}

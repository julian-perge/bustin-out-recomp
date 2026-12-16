// 0x001AFFE0
int FUN_001affe0(int v)
{
    int n = 0;
    for (int m = v; m; m &= m - 1)
        ++n;
    if (n == 1 && v <= 0x20)
        return n;
    return 0;
}

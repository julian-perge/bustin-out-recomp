// 0x0019FDF0
int __fastcall FUN_0019fdf0(int unused, short m)
{
    int n = 0;
    for (int i = 0; i < 16; i++)
    {
        if (m & (1 << i))
            n++;
    }
    return n;
}

// 0x00147810
int __stdcall FUN_00147810(int* p, int n)
{
    int c = n / 4;
    int s = 0;
    for (; c > 0; c--, p++)
        s += *p;
    return s;
}

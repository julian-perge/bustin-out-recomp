// 0x0013A000
int FUN_0013a000(const unsigned short* s)
{
    int n = 0;
    if (s)
    {
        while (*s)
        {
            s++;
            n++;
        }
    }
    return n;
}

// 0x00186DC0
int FUN_00186dc0(int v)
{
    int i = 1;
    do
    {
        if (v <= (1 << i) - 1)
            break;
        ++i;
    } while (i < 32);
    return i;
}

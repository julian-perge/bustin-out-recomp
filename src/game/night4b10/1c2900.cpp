struct S_001C2900
{
    short v;
    void FUN_001c2900(int flag);
};
// 0x001C2900
void S_001C2900::FUN_001c2900(int flag)
{
    if (v != -1)
    {
        if (flag)
            v |= 0x8000;
        else
            v &= 0x7fff;
    }
}

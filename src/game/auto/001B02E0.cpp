// 0x001B02E0
int FUN_001b02e0(int lo, int hi, int odd)
{
    return ((hi << 8) + lo) * 2 + (odd != 0) - 0x200;
}

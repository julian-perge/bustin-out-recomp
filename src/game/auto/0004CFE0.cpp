// 0x0004CFE0
bool FUN_0004cfe0(unsigned short c)
{
    if (c == 0x20)
        return true;
    if (c >= 9 && c <= 13)
        return true;
    return false;
}

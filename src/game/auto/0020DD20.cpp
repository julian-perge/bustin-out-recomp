// 0x0020DD20
int* FUN_0020dd20(int* dest, unsigned int count, const int& value)
{
    for (; count > 0; --count, ++dest)
        *dest = value;
    return dest;
}

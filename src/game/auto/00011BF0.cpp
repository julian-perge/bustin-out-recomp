// 0x00011BF0
int* FUN_00011bf0(int* dest, unsigned int count, const int& value)
{
    for (; count > 0; --count, ++dest)
        *dest = value;
    return dest;
}

// 0x000D6930
int* FUN_000d6930(int* dest, unsigned int count, const int& value)
{
    for (; count > 0; --count, ++dest)
        *dest = value;
    return dest;
}

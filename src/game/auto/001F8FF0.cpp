// 0x001F8FF0
int* FUN_001f8ff0(int* dest, unsigned int count, const int& value)
{
    for (; count > 0; --count, ++dest)
        *dest = value;
    return dest;
}

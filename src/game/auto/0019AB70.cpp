// 0x0019AB70
int* FUN_0019ab70(int* dest, unsigned int count, const int& value)
{
    for (; count > 0; --count, ++dest)
        *dest = value;
    return dest;
}

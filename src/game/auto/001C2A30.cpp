// 0x001C2A30
int* FUN_001c2a30(int* dest, unsigned int count, const int& value)
{
    for (; count > 0; --count, ++dest)
        *dest = value;
    return dest;
}

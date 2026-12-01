// 0x0015C670
void FUN_0015c670(int* first, int value, unsigned int size)
{
    for (int* last = first + (size >> 2); first != last; ++first)
        *first = value;
}

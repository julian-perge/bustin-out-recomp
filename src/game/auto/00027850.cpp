// 0x00027850
int FUN_00027850(const unsigned int* a, const unsigned int* b)
{
    if (*a < *b)
        return -1;
    return *a != *b;
}

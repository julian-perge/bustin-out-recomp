// 0x001C9E70
void FUN_001c9e70(int* p, int v)
{
    int* q = p - 1;
    while (v < *q)
    {
        *p = *q;
        p = q;
        q--;
    }
    *p = v;
}

struct EB { int a, b, c; };

// 0x001DBAE0
void FUN_001dbae0(EB* first, EB* last, const EB* v)
{
    for (; first != last; ++first)
        *first = *v;
}

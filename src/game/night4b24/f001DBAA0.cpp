struct EA { int a, b, c; };

// 0x001DBAA0
void FUN_001dbaa0(EA* first, EA* last, const EA* v)
{
    for (; first != last; ++first)
        *first = *v;
}

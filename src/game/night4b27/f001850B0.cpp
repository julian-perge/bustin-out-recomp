struct S_001850B0 { int arr[0x35]; unsigned sel; };

// 0x001850B0
void FUN_001850b0(S_001850B0* p, int a, int b, int c, int d)
{
    p->arr[(p->sel & 0xff) - 1] = (((((a << 8) | b) << 8) | c) << 8 | d) | 0x10101010;
}

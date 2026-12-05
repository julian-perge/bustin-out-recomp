struct S_001F00F0 { int* b; int* e; void FUN_001f00f0(int* d, int* s); };

// 0x001F00F0
// parked: source shape
void S_001F00F0::FUN_001f00f0(int* d, int* s)
{
    int* p = d;
    int n = e - s;
    for (; n > 0; --n, ++s, ++p)
        *p = *s;
    e = p;
}

inline void cp(int* d, int* s, int n){ for(;0<n;--n,++d,++s) *d=*s; }
// 0x0020DCB0
// parked: source shape
int* FUN_0020dcb0(int* first, int* last, int* dest)
{
    int* d = dest;
    for (int n = last - first; 0 < n; --n, ++d, ++first)
        *d = *first;
    return d;
}

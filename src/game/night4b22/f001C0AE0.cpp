struct Arr { int* d; };
struct S_001C0AE0
{
    int pad[2];
    Arr* a;
    int FUN_001c0ae0(int i, int unused);
};

// 0x001C0AE0
// parked: source shape
int S_001C0AE0::FUN_001c0ae0(int i, int unused)
{
    if (a && i >= 1) {
        int n = a->d ? a->d[-1] : 0;
        if (i <= n)
            return a->d[i - 1];
    }
    return 0;
}

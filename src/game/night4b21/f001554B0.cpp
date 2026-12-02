struct S1554B0
{
    int* p;
    int off;
    int FUN_001554b0(int i);
};

// 0x001554B0
// parked: source shape
int S1554B0::FUN_001554b0(int i)
{
    return p[i + 1] + off;
}

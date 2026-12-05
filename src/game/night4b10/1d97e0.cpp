struct S_001D97E0
{
    int x0;
    int y0;
    int x1;
    int y1;
    bool FUN_001d97e0(const int* p);
};

// 0x001D97E0
bool S_001D97E0::FUN_001d97e0(const int* p)
{
    if (p[1] < y0 && p[1] >= y1 && p[0] < x0 && p[0] >= x1)
        return true;
    return false;
}

struct R_001F7C00
{
    short left;
    short top;
    short right;
    short bottom;
};

// 0x001F7C00
void FUN_001f7c00(R_001F7C00& r, short dy, short dx)
{
    r.left += dx;
    r.right += dx;
    r.top += dy;
    r.bottom += dy;
}

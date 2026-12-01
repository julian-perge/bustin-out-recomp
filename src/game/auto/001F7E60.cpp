struct R_001F7E60
{
    short left;
    short top;
    short right;
    short bottom;
};

// 0x001F7E60
void FUN_001f7e60(R_001F7E60& r, short dy, short dx)
{
    r.left += dx;
    r.right -= dx;
    r.top += dy;
    r.bottom -= dy;
}

struct R_001EAC30
{
    int left, top, right, bottom;
};

// 0x001EAC30
int FUN_001eac30(R_001EAC30* r, int dx, int dy)
{
    r->left -= dx;
    r->right += dx;
    r->top -= dy;
    r->bottom += dy;
    return 1;
}

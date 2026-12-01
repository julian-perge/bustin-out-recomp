struct S_001EAC50
{
    int maxX;
    int maxY;
    int x;
    int y;
};

// 0x001EAC50
int FUN_001eac50(S_001EAC50* r)
{
    if (r->x > r->maxX && r->y > r->maxY)
        return 0;
    return 1;
}

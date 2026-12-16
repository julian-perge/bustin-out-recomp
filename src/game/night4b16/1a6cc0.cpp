struct S_001A6CC0
{
    int x0, y0, x1, y1;
    char FUN_001a6cc0(const S_001A6CC0* o);
};

// 0x001A6CC0
// parked: source shape
char S_001A6CC0::FUN_001a6cc0(const S_001A6CC0* o)
{
    if (x1 >= o->x0)
        return 0;
    if (x0 <= o->x1)
        return 0;
    if (y1 >= o->y0)
        return 0;
    return y0 > o->y1;
}

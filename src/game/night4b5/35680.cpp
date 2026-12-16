struct V_35680
{
    float x;
    float y;
};

struct C_00035680
{
    float x;
    float y;
    C_00035680& FUN_00035680(const V_35680* o);
};

// 0x00035680
C_00035680& C_00035680::FUN_00035680(const V_35680* o)
{
    x = o->x + x;
    y = o->y + y;
    return *this;
}

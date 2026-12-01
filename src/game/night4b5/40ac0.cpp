struct V_40AC0
{
    float x;
    float y;
};

struct C_00040AC0
{
    float x;
    float y;
    C_00040AC0& FUN_00040ac0(const V_40AC0* o);
};

// 0x00040AC0
C_00040AC0& C_00040AC0::FUN_00040ac0(const V_40AC0* o)
{
    x = x - o->x;
    y = y - o->y;
    return *this;
}

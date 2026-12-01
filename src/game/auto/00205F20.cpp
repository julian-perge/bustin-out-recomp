inline void* operator new(unsigned int, void* where)
{
    return where;
}

struct V_00205F20
{
    int x, y, z;
};

// 0x00205F20
void FUN_00205f20(V_00205F20* p, const V_00205F20& v)
{
    new (p) V_00205F20(v);
}

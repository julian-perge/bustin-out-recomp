struct V_001DB790
{
    int x;
    int y;
    int z;
};

inline void* operator new(unsigned int, void* p)
{
    return p;
}

// 0x001DB790
void FUN_001db790(V_001DB790* p, const V_001DB790& value)
{
    new (p) V_001DB790(value);
}

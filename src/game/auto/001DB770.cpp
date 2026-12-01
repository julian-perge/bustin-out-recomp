struct V_001DB770
{
    int x;
    int y;
    int z;
};

inline void* operator new(unsigned int, void* p)
{
    return p;
}

// 0x001DB770
void FUN_001db770(V_001DB770* p, const V_001DB770& value)
{
    new (p) V_001DB770(value);
}

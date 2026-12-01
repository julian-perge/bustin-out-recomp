struct V_001B1130
{
    int x;
    int y;
    int z;
};

inline void* operator new(unsigned int, void* p)
{
    return p;
}

// 0x001B1130
void FUN_001b1130(V_001B1130* p, const V_001B1130& value)
{
    new (p) V_001B1130(value);
}

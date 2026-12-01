struct V_001B0B50
{
    int x;
    int y;
    int z;
};

struct S_001B0B50
{
    char pad0[0x2c];
    V_001B0B50 value;
    bool set;
    void FUN_001b0b50(V_001B0B50 v);
};

// 0x001B0B50
void S_001B0B50::FUN_001b0b50(V_001B0B50 v)
{
    value = v;
    set = true;
}

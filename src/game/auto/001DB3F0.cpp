struct E_001DB3F0
{
    char pad[0x58];
};

struct S_001DB3F0
{
    E_001DB3F0 items[8];
    int head;
    E_001DB3F0* FUN_001db3f0(int i);
};

// 0x001DB3F0
E_001DB3F0* S_001DB3F0::FUN_001db3f0(int i)
{
    return &items[(head + i) & 7];
}

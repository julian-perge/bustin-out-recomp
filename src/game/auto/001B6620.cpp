struct A_001B6620
{
    virtual void FUN_001b6620_a();
    int p;
    short n;
    char pad[0x8c - 8];
};

struct B_001B6620
{
    virtual int FUN_001b6620();
};

struct S_001B6620 : A_001B6620, B_001B6620
{
    virtual int FUN_001b6620();
};

// 0x001B6620
int S_001B6620::FUN_001b6620()
{
    if (p && n)
        return 1;
    return 0;
}

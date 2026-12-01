// generated: 0x001B6610
struct A_001B6620
{
    virtual void a();
    int p;
    short n;
    char pad[0x84 - 8];
};

struct B_001B6620
{
    virtual int FUN_001B6620_slot();
};

struct S_001B6620 : A_001B6620, virtual B_001B6620
{
    S_001B6620();
    virtual int FUN_001B6620_slot();
};

// 0x001B6620
int S_001B6620::FUN_001B6620_slot()
{
    return p && n;
}

// scaffold: S_001B6620::S_001B6620
S_001B6620::S_001B6620()
{
}

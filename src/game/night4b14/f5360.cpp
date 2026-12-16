struct I_000F5360
{
    int pad;
    int key;
};
struct S_000F5360
{
    char pad[0x24];
    I_000F5360** b;
    I_000F5360** e;
    char pad2[0x44];
    I_000F5360* cur;
    void FUN_000f5360(int k);
};

// 0x000F5360
void S_000F5360::FUN_000f5360(int k)
{
    for (I_000F5360** p = b; p != e; ++p)
    {
        I_000F5360* x = *p;
        if (x->key == k)
        {
            cur = x;
            return;
        }
    }
}

struct O_000F54C0
{
    char pad[0x8];
    S_000F5360* o;
    void FUN_000f54c0(int k);
};

// 0x000F54C0
void O_000F54C0::FUN_000f54c0(int k)
{
    S_000F5360* s = o;
    for (I_000F5360** p = s->b; p != s->e; ++p)
    {
        I_000F5360* x = *p;
        if (x->key == k)
        {
            s->cur = x;
            return;
        }
    }
}

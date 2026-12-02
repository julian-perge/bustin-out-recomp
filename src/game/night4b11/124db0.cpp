struct I_00124DB0
{
    char pad0[8];
    unsigned m8;
    char pad1[0x78 - 0xc];
    char flag;
};

struct S_00124DB0
{
    int a;
    I_00124DB0* p;
    bool FUN_00124db0(unsigned mask);
};

// 0x00124DB0
bool S_00124DB0::FUN_00124db0(unsigned mask)
{
    I_00124DB0* q = p;
    if (q->flag)
        return false;
    bool r = (q->m8 & mask) == mask;
    if (r)
        q->flag = 1;
    return r;
}

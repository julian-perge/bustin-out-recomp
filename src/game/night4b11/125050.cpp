struct I_00125050
{
    char pad0[28];
    unsigned m8;
    char pad1[0x78 - 32];
    char flag;
};

struct S_00125050
{
    int a;
    I_00125050* p;
    bool FUN_FUN_00125050(unsigned mask);
};

// 0x00125050
bool S_00125050::FUN_FUN_00125050(unsigned mask)
{
    I_00125050* q = p;
    if (q->flag)
        return false;
    bool r = (q->m8 & mask) == mask;
    if (r)
        q->flag = 1;
    return r;
}

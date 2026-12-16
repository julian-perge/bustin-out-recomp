struct I_00124F30
{
    char pad0[24];
    unsigned m8;
    char pad1[0x78 - 28];
    char flag;
};

struct S_00124F30
{
    int a;
    I_00124F30* p;
    bool FUN_FUN_00124f30(unsigned mask);
};

// 0x00124F30
bool S_00124F30::FUN_FUN_00124f30(unsigned mask)
{
    I_00124F30* q = p;
    if (q->flag)
        return false;
    bool r = (q->m8 & mask) == mask;
    if (r)
        q->flag = 1;
    return r;
}

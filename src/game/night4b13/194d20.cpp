struct V_00194D20
{
    unsigned short* data;
    unsigned size;
};

struct S_00194D20
{
    V_00194D20* v;
    unsigned short FUN_00194d20(unsigned i);
};

// 0x00194D20
unsigned short S_00194D20::FUN_00194d20(unsigned i)
{
    V_00194D20* p = v;
    if (i < p->size)
    {
        unsigned short* d = p->size ? p->data : 0;
        return d[i];
    }
    return 0;
}

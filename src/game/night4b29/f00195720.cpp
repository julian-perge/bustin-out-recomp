struct V_00195720 { unsigned short* d; unsigned n; };
struct S_00195720 {
    V_00195720* v;
    int FUN_00195720(unsigned short c, unsigned i);
};

// 0x00195720
int S_00195720::FUN_00195720(unsigned short c, unsigned i)
{
    V_00195720* p = v;
    for (; i < p->n; i++)
        if ((p->n ? p->d : 0)[i] != c)
            break;
    return i < p->n ? i : -1;
}

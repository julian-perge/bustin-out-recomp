struct V_001954E0 { unsigned short* d; unsigned n; };
struct S_001954E0 {
    V_001954E0* v;
    int FUN_001954e0(unsigned short c, unsigned i);
};

// 0x001954E0
int S_001954E0::FUN_001954e0(unsigned short c, unsigned i)
{
    V_001954E0* p = v;
    for (; i < p->n; i++)
        if ((p->n ? p->d : 0)[i] == c)
            break;
    return i < p->n ? i : -1;
}

struct D_002066C0
{
    int pad;
    unsigned short a[30];
    unsigned short b[30];
};
struct S_002066C0
{
    int pad;
    D_002066C0* p;
    D_002066C0* q;
    unsigned short FUN_002066c0(int i);
    unsigned short FUN_002066f0(int i);
};

// 0x002066C0
unsigned short S_002066C0::FUN_002066c0(int i)
{
    unsigned short r = 0;
    if (i >= 0 && i < 30) {
        if (p)
            return p->a[i];
        if (q)
            r = q->a[i];
    }
    return r;
}

// 0x002066F0
unsigned short S_002066C0::FUN_002066f0(int i)
{
    unsigned short r = 0;
    if (i >= 0 && i < 30) {
        if (p)
            return p->b[i];
        if (q)
            r = q->b[i];
    }
    return r;
}

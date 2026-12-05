struct Q16_DE9C0
{
    int a, b, c, d;
    void Assign(const Q16_DE9C0* p)
    {
        a = p->a;
        b = p->b;
        c = p->c;
        d = p->d;
    }
};

struct C_000DE9C0
{
    char m_pad[0x24];
    Q16_DE9C0* m_24;
    int m_28;
    int m_2c;
    int m_30;
    void FUN_000de9c0(const Q16_DE9C0* p);
    int FUN_000de9e0();
};

// 0x000DE9C0
// parked: unclassified
void C_000DE9C0::FUN_000de9c0(const Q16_DE9C0* p)
{
    *m_24 = *p;
}

int C_000DE9C0::FUN_000de9e0()
{
    return m_30;
}

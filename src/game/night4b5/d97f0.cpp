struct Q16_D97F0
{
    int a, b, c, d;
    void Assign(const Q16_D97F0* p)
    {
        a = p->a;
        b = p->b;
        c = p->c;
        d = p->d;
    }
};

struct C_000D97F0
{
    char m_pad[0x44];
    Q16_D97F0* m_44;
    void FUN_000d97f0(const Q16_D97F0* p);
    Q16_D97F0* FUN_000d9810();
};

// 0x000D97F0
// parked: unclassified
void C_000D97F0::FUN_000d97f0(const Q16_D97F0* p)
{
    *m_44 = *p;
}

Q16_D97F0* C_000D97F0::FUN_000d9810()
{
    return m_44;
}

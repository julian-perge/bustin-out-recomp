struct Q16_D6770
{
    int a, b, c, d;
    void Assign(const Q16_D6770* p)
    {
        a = p->a;
        b = p->b;
        c = p->c;
        d = p->d;
    }
};

struct C_000D6770
{
    char m_pad[0x20];
    Q16_D6770 m_20;
    void FUN_000d6770(const Q16_D6770* p);
    Q16_D6770* FUN_000d6790();
};

// 0x000D6770
// parked: unclassified
void C_000D6770::FUN_000d6770(const Q16_D6770* p)
{
    m_20 = *p;
}

Q16_D6770* C_000D6770::FUN_000d6790()
{
    return &m_20;
}

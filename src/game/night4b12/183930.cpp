struct V_00183930
{
    int a, b, c, d;
    void set(const V_00183930* s)
    {
        a = s->a;
        b = s->b;
        c = s->c;
        d = s->d;
    }
};

struct S_00183930
{
    char pad[0x78];
    V_00183930 v;
    void FUN_00183930(V_00183930* out);
};

// 0x00183930
// parked: source shape
void S_00183930::FUN_00183930(V_00183930* out)
{
    out->set(&v);
}

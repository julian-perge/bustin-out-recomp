struct Src1454E0
{
    int a, b, c;
    char d;
    int e, f;
};
struct S_001454E0
{
    int pad;
    int a, b, c;
    char d;
    char pad2[11];
    int e, f;
    void FUN_001454e0(const Src1454E0* p);
};

// 0x001454E0
void S_001454E0::FUN_001454e0(const Src1454E0* p)
{
    a = p->a;
    b = p->b;
    c = p->c;
    d = p->d;
    e = p->e;
    f = p->f;
}

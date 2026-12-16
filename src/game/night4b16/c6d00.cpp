struct V4C6D00
{
    int a, b, c, d;
};
extern V4C6D00 DAT_00321840;
extern V4C6D00 DAT_0032182C;
struct S_000C6D00
{
    char pad[0x44];
    V4C6D00 v;
    void FUN_000c6d00(bool b);
};

// 0x000C6D00
void S_000C6D00::FUN_000c6d00(bool b)
{
    const V4C6D00* s = b ? &DAT_00321840 : &DAT_0032182C;
    v.a = s->a;
    v.b = s->b;
    v.c = s->c;
    v.d = s->d;
}

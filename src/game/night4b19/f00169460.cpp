struct Nd { Nd* next; };
struct B { virtual void s0(); virtual void s1(int a); virtual void s2(); virtual void s3(); };
struct S_00169460
{
    char pad[0x68];
    Nd* head;
    char pad1[8];
    B b;
    void FUN_00169460(Nd* n);
};

// 0x00169460
void S_00169460::FUN_00169460(Nd* n)
{
    b.s1(-1);
    if (n) {
        n->next = head;
        head = n;
    }
    b.s3();
}

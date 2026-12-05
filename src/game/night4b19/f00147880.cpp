struct Nd { Nd* next; };
struct B { virtual void s0(); virtual void s1(int a); virtual void s2(); virtual void s3(); };
struct S_00147880
{
    int pad;
    Nd* head;
    B b;
    char pad2[0x28 - 0x8 - sizeof(B)];
    int cnt;
    void FUN_00147880(Nd* n);
};

// 0x00147880
void S_00147880::FUN_00147880(Nd* n)
{
    b.s1(-1);
    --cnt;
    n->next = head;
    head = n;
    b.s3();
}

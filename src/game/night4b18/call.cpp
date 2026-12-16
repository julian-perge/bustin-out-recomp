struct B
{
    virtual void s0();
    virtual void s1(int a);
    virtual void s2();
    virtual void s3();
};

struct S_0004A950
{
    int pad;
    B b;
    char pad2[0x80 - 0x4 - sizeof(B)];
    int x;
    char pad3[0x8c - 0x84];
    int cnt;
    void FUN_0004a950();
};

// 0x0004A950
void S_0004A950::FUN_0004a950()
{
    b.s1(-1);
    if (--cnt == 0)
        x = 0;
    b.s3();
}

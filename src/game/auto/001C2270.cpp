struct S_001C2270
{
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7(int data, int size);
    int unk4;
    int unk8;
    int total;
    void FUN_001c2270(int data, int size);
};

// 0x001C2270
void S_001C2270::FUN_001c2270(int data, int size)
{
    s7(data, size);
    total += size;
}

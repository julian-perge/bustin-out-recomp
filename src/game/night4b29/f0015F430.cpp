struct A_0015F430 {
    virtual void FUN_0();
    virtual void FUN_1(int a);
    virtual void FUN_2();
    virtual void FUN_3();
    int x[2];
};
struct B_0015F430 {
    virtual void FUN_0();
    virtual void FUN_1();
    virtual void FUN_2();
    virtual void FUN_3();
};
struct S_0015F430 {
    int pad;
    A_0015F430 a;
    B_0015F430 b;
    char pad2[0x20 - 0x14];
    int f20;
    int count;
    bool FUN_0015f430();
};

// 0x0015F430
bool S_0015F430::FUN_0015f430()
{
    a.FUN_1(-1);
    if (count == 1) {
        b.FUN_3();
        f20 = 0;
    }
    count--;
    a.FUN_3();
    return true;
}

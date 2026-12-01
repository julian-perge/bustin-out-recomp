struct I_0004A920 {
    virtual void v0();
    virtual void v1(int n);
    virtual void v2();
    virtual void v3();
};
struct S_0004A920 {
    int a;
    I_0004A920 sub;
    char pad[0x84];
    int count;
    void FUN_0004a920();
};

// 0x0004A920
void S_0004A920::FUN_0004a920() {
    sub.v1(-1);
    count++;
    sub.v3();
}

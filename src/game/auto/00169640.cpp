struct I_00169640 {
    virtual void v0();
    virtual void v1();
    virtual void v2(void* p);
};
struct S_00169640 {
    int a;
    int b;
    I_00169640* c;
    bool FUN_00169640(void* p);
};

// 0x00169640
bool S_00169640::FUN_00169640(void* p) {
    c->v2(p);
    c = 0;
    a = 0;
    b = 0;
    return true;
}

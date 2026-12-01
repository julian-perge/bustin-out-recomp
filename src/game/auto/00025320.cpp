struct S_00025320 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6(S_00025320* p, int id);
    char pad[0x18];
    unsigned int flags;
    bool Flag(int i) { return (flags >> i) & 1; }
    void FUN_00025320();
};

// 0x00025320
void S_00025320::FUN_00025320() {
    if (Flag(3)) {
        v6(this, 0x43);
        v6(this, 0x40);
    }
}

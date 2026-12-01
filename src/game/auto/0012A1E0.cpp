struct S_0012A1E0 {
    char unk04[0x6C];
    float unk70;
    int pad;
    float unk78;

    virtual void V0();
    virtual void V1();
    virtual bool V2();
    bool FUN_0012a1e0();
};

// 0x0012A1E0
bool S_0012A1E0::FUN_0012a1e0() {
    if (!V2()) {
        return false;
    }
    unk78 = 0.0f;
    unk70 = 0.0f;
    return true;
}

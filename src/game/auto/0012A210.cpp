struct S_0012A210 {
    char unk04[0x70];
    float unk74;
    int pad;
    float unk7C;

    virtual void V0();
    virtual void V1();
    virtual bool V2();
    bool FUN_0012a210();
};

// 0x0012A210
bool S_0012A210::FUN_0012a210() {
    if (!V2()) {
        return false;
    }
    unk7C = 0.0f;
    unk74 = 0.0f;
    return true;
}

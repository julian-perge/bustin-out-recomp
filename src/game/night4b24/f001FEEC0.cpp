struct X {
    virtual void FUN_0();
    virtual ~X();
    virtual void FUN_2(); virtual void FUN_3(); virtual void FUN_4(); virtual void FUN_5();
    virtual void FUN_6(); virtual void FUN_7(); virtual void FUN_8(); virtual void FUN_9();
    virtual void FUN_10(); virtual void FUN_11(); virtual void FUN_12(); virtual void FUN_13();
    virtual void FUN_14(); virtual void FUN_15(); virtual void FUN_16(); virtual void FUN_17();
    virtual void FUN_18(); virtual void FUN_19(); virtual void FUN_20();
};
struct S_001FEEC0 { X* a[0x40]; void FUN_001feec0(); };

// 0x001FEEC0
void S_001FEEC0::FUN_001feec0()
{
    for (int i = 0; i < 0x40; ++i) {
        if (a[i]) {
            a[i]->FUN_20();
            if (a[i])
                delete a[i];
            a[i] = 0;
        }
    }
}

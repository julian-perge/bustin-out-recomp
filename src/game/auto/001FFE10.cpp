struct I_001FFE10 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
};
struct S_001FFE10 {
    char pad[0x4c];
    I_001FFE10** items;
    void FUN_001ffe10();
};

// 0x001FFE10
void S_001FFE10::FUN_001ffe10() {
    I_001FFE10** list = items;
    for (int i = 0; i < 0x40; i++) {
        if (list[i])
            list[i]->v29();
    }
}

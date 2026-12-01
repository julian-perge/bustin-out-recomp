struct S_001608B0 {
    int a;
    int b;
    int c;
    S_001608B0* FUN_001608b0(int n);
};

// 0x001608B0
S_001608B0* S_001608B0::FUN_001608b0(int n) {
    a = 0;
    b = 0;
    c = 0;
    if (n < 4)
        n = 4;
    c = n;
    return this;
}

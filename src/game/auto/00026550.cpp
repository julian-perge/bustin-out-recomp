struct S_00026550 {
    char pad[0x44];
    int a, b, c;
    int FUN_00026550(unsigned char i);
};

// 0x00026550
int S_00026550::FUN_00026550(unsigned char i) {
    switch (i) {
    case 1:
        return c;
    case 2:
        return b;
    default:
        return a;
    }
}

struct S_001981F0_Point {
    int x;
    int y;
    S_001981F0_Point(int a, int b) : x(a), y(b) {}
};

struct S_001981F0 {
    char a;
    char b;
    S_001981F0_Point FUN_001981f0();
};

// 0x001981F0
S_001981F0_Point S_001981F0::FUN_001981f0()
{
    return S_001981F0_Point((b << 4) | 8, (a << 4) | 8);
}

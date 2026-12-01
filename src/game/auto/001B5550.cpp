struct S_001B5550 {
    int a;
    int b;
    int FUN_001b5550(const S_001B5550& other);
};

// 0x001B5550
int S_001B5550::FUN_001b5550(const S_001B5550& other)
{
    if (b == other.b && a == other.a)
        return 1;
    return 0;
}

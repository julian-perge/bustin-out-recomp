struct S_001B0FB0 {
    int a;
    int b;
    int c;
    int d;
    S_001B0FB0& FUN_001b0fb0(const S_001B0FB0& other);
};

// 0x001B0FB0
S_001B0FB0& S_001B0FB0::FUN_001b0fb0(const S_001B0FB0& other)
{
    a = other.a;
    b = other.b;
    c = other.c;
    d = other.d;
    return *this;
}

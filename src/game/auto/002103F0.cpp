struct S_002103F0
{
    int a;
    int b;
    int FUN_002103f0(const S_002103F0& other);
};

// 0x002103F0
int S_002103F0::FUN_002103f0(const S_002103F0& other)
{
    return a == other.a && b == other.b;
}

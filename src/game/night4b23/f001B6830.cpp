struct S_001B6830
{
    int a, b;
    bool eq(const S_001B6830& o) const { return b == o.b && a == o.a; }
    bool FUN_001b6830(const S_001B6830& o) const;
};

// 0x001B6830
bool S_001B6830::FUN_001b6830(const S_001B6830& o) const
{
    return !eq(o);
}

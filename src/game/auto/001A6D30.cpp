// generated: 0x001AE110
struct A_001A6D30
{
    virtual void a();
    char pad4[8];
    unsigned int flags;
    char pad10[0x74 - 0x10];
};

struct B_001A6D30
{
    virtual void FUN_001a6d30_slot(unsigned int bits, bool set);
};

struct S_001A6D30 : A_001A6D30, virtual B_001A6D30
{
    S_001A6D30();
    virtual void FUN_001a6d30_slot(unsigned int bits, bool set);
};

// 0x001A6D30
void S_001A6D30::FUN_001a6d30_slot(unsigned int bits, bool set)
{
    flags &= ~bits;
    if (set) {
        flags |= bits;
    }
}

// scaffold: S_001A6D30::S_001A6D30
S_001A6D30::S_001A6D30()
{
}

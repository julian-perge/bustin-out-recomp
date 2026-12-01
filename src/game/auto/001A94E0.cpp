// generated: 0x001AE3C0
struct A_001A94E0
{
    virtual void a();
    char pad4[2];
    bool valid;
    int x;
    int y;
    char pad10[0x34 - 0x10];
};

struct B_001A94E0
{
    virtual bool FUN_001a94e0_slot(int* outX, int* outY);
};

struct S_001A94E0 : A_001A94E0, virtual B_001A94E0
{
    S_001A94E0();
    virtual bool FUN_001a94e0_slot(int* outX, int* outY);
};

// 0x001A94E0
bool S_001A94E0::FUN_001a94e0_slot(int* outX, int* outY)
{
    if (valid) {
        *outX = x;
        *outY = y;
    }
    return valid;
}

// scaffold: S_001A94E0::S_001A94E0
S_001A94E0::S_001A94E0()
{
}

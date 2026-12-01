// generated: 0x001AE3D0
struct A_001A9500
{
    virtual void a();
    char pad4[0xe];
    bool changed;
    float x;
    float y;
    char pad1C[0x40 - 0x1c];
};

struct B_001A9500
{
    virtual void FUN_001a9500_slot(float newX, float newY);
};

struct S_001A9500 : A_001A9500, virtual B_001A9500
{
    S_001A9500();
    virtual void FUN_001a9500_slot(float newX, float newY);
};

// 0x001A9500
void S_001A9500::FUN_001a9500_slot(float newX, float newY)
{
    x = newX;
    y = newY;
    changed = true;
}

// scaffold: S_001A9500::S_001A9500
S_001A9500::S_001A9500()
{
}

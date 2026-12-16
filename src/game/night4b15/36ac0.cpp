struct O_00036AC0
{
    virtual void v0(); virtual void v1();
    virtual void v2(int x);
    int pad[6];
    unsigned flags;
    bool bit2() const { return ((flags >> 2) & 1) != 0; }
};
struct S_00036AC0
{
    char pad[0xa4];
    int mode;
    char pad2[0x3c];
    O_00036AC0* o;
    void FUN_00036ac0(int x);
};

// 0x00036AC0
// parked: source shape
void S_00036AC0::FUN_00036ac0(int x)
{
    if (mode == 1 && o && o->bit2())
        o->v2(x);
}

struct S_0012A110
{
    virtual void FUN_a();
    virtual void FUN_b();
    virtual bool FUN_c();
    char pad[0x74 - 4];
    float value;
    bool FUN_0012A110(float v);
};

// 0x0012A110
bool S_0012A110::FUN_0012A110(float v)
{
    if (!FUN_c())
        return false;
    value = v;
    return true;
}

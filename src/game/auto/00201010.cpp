struct S_00201010_Child
{
    virtual void FUN_00(); virtual void FUN_01(); virtual void FUN_02(); virtual void FUN_03();
    virtual void FUN_04(); virtual void FUN_05(); virtual void FUN_06(); virtual void FUN_07();
    virtual void FUN_08(); virtual void FUN_09(); virtual void FUN_0A(); virtual void FUN_0B();
    virtual void FUN_0C(); virtual void FUN_0D();
    virtual bool FUN_0E();
};

struct S_00201010
{
    char pad[0xBC];
    S_00201010_Child* child;
    bool FUN_00201010();
};

// 0x00201010
// parked: source shape
bool S_00201010::FUN_00201010()
{
    if (child && child->FUN_0E())
        return true;
    return false;
}

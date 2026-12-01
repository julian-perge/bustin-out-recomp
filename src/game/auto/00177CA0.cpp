struct S_00177CA0
{
    virtual void FUN_00177ca0_0();
    virtual int FUN_00177ca0_1();
    bool FUN_00177ca0(int id);
};

// 0x00177CA0
bool S_00177CA0::FUN_00177ca0(int id)
{
    if (this)
        return FUN_00177ca0_1() == id;
    return false;
}

struct S_00076C90
{
    char pad0[0x354];
    int state;
    char pad1[0x34];
    unsigned id;
    bool FUN_00076c90();
};

// 0x00076C90
bool S_00076C90::FUN_00076c90()
{
    bool r = true;
    if (state != 4)
        r = id != 0x92d8ae4a && id != 0x6bcf6ee9;
    return r;
}

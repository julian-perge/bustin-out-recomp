struct S_00011940
{
    char pad0[0x1d8];
    bool set;
    int a;
    int b;
    void FUN_00011940(int x, int y);
};

// 0x00011940
void S_00011940::FUN_00011940(int x, int y)
{
    set = true;
    a = x;
    b = y;
}

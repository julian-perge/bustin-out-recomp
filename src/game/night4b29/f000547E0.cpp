struct S_000547E0 {
    char pad0[8];
    bool changed;
    char pad1[0x2c - 9];
    short (*fn)(int, int);
    char pad2[0x34 - 0x30];
    short val;
    char pad3[0x3c - 0x36];
    int arg;
    void FUN_000547e0();
};

// 0x000547E0
void S_000547E0::FUN_000547e0()
{
    short v;
    if (fn)
        v = fn(arg, 0);
    else
        v = 0;
    changed = val != v;
    val = v;
}

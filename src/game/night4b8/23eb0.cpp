struct S_00023EB0
{
    char pad[0x45];
    unsigned char a;
    unsigned char b;
    int FUN_00023eb0();
};

// 0x00023EB0
int S_00023EB0::FUN_00023eb0()
{
    if (a)
        return 6 - a;
    if (b)
        return b + 5;
    return 5;
}

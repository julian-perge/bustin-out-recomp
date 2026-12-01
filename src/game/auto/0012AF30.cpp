struct S_0012AF30
{
    char pad[0x1c];
    unsigned int low : 8;
    unsigned int bit8 : 1;
    unsigned int mid : 4;
    unsigned int bit13 : 1;
    void FUN_0012af30(bool on);
};

// 0x0012AF30
void S_0012AF30::FUN_0012af30(bool on)
{
    if (on)
    {
        bit8 = 0;
        bit13 = 1;
    }
    else
        bit8 = 0;
}

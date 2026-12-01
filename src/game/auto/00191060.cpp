struct S_00191060
{
    char pad0[0x14];
    int* masks;
    virtual int FUN_00191060(int index, int bits);
};

// 0x00191060
int S_00191060::FUN_00191060(int index, int bits)
{
    return (masks[index - 1] & (bits << 16)) != 0;
}

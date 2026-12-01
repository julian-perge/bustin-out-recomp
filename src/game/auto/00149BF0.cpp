struct S_00149BF0_Entry
{
    char b[0x48];
};

struct S_00149BF0
{
    char pad[0x1008];
    S_00149BF0_Entry* table;
    S_00149BF0_Entry* FUN_00149BF0(unsigned short i);
};

// 0x00149BF0
S_00149BF0_Entry* S_00149BF0::FUN_00149BF0(unsigned short i)
{
    if (i != 0)
        return &table[i];
    return 0;
}

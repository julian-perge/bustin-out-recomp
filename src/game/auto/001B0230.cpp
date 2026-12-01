struct S_001B0230
{
    unsigned mask;
    unsigned FUN_001b0230();
};

// 0x001B0230
unsigned S_001B0230::FUN_001b0230()
{
    if (mask) {
        unsigned bit = 1;
        while ((mask & bit) != bit)
            bit <<= 1;
        return bit;
    }
    return 0;
}

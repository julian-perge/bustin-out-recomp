struct S_001B0230
{
    unsigned int mask;
    unsigned int FUN_001b0230();
};

inline bool HasAll_001B0230(unsigned int value, unsigned int bits)
{
    return (value & bits) == bits;
}

// 0x001B0230
// parked: register tie
unsigned int S_001B0230::FUN_001b0230()
{
    unsigned int value = mask;
    if (value) {
        unsigned int bit = 1;
        while (!HasAll_001B0230(value, bit))
            bit <<= 1;
        return bit;
    }
    return 0;
}

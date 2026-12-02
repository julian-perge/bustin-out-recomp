struct BitVec_00187120
{
    int pad;
    unsigned* bits;
    unsigned size;
    bool test(unsigned i) const
    {
        if (i >= size)
            return false;
        return (bits[i >> 5] & (1 << (i & 31))) != 0;
    }
};
struct S_00187120
{
    BitVec_00187120* vec;
    unsigned idx;
    bool FUN_00187120();
};

// 0x00187120
bool S_00187120::FUN_00187120()
{
    return vec->test(idx);
}

struct S_00186690 { int pad; unsigned* bits; unsigned size; bool FUN_00186690(unsigned i); };

// 0x00186690
bool S_00186690::FUN_00186690(unsigned i)
{
    if (i >= size)
        return false;
    return (bits[i >> 5] & (1u << (i & 31))) != 0;
}

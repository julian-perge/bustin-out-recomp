struct S_00188D70
{
    char pad[0x308];
    unsigned int flags;
    void FUN_00188D70(unsigned int mask, bool set);
};

// 0x00188D70
void S_00188D70::FUN_00188D70(unsigned int mask, bool set)
{
    if (set)
        flags |= mask;
    else
        flags = mask;
}

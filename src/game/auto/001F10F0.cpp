struct S_001F10F0
{
    char pad[0x40];
    int total;
    int hits;
    virtual void FUN_001f10f0(bool hit);
};

// 0x001F10F0
void S_001F10F0::FUN_001f10f0(bool hit)
{
    if (hit)
        hits++;
    total++;
}

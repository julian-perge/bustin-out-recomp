struct S_001F10F0
{
    char pad[0x44];
    int total;
    int hits;
    void FUN_001f10f0(bool hit);
};

// 0x001F10F0
void S_001F10F0::FUN_001f10f0(bool hit)
{
    if (hit)
    {
        hits++;
        total++;
    }
    else
    {
        total++;
    }
}

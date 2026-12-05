struct S_00184F50
{
    char pad[0xd8];
    unsigned bits;
};

// 0x00184F50
void FUN_00184f50(S_00184F50* p, int idx, unsigned v)
{
    int sh = idx * 5;
    p->bits = (p->bits & ~(0x1f << sh)) | (v << sh);
}

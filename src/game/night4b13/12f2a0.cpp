struct S_0012F2A0
{
    int m[16];
    S_0012F2A0* FUN_0012f2a0(int unused);
};

// 0x0012F2A0
S_0012F2A0* S_0012F2A0::FUN_0012f2a0(int unused)
{
    m[1] = m[4];
    m[2] = m[8];
    m[3] = m[12];
    m[6] = m[9];
    m[7] = m[13];
    m[11] = m[14];
    return this;
}

struct S_001A7210 {
    char c; int p4, p8, pc, p10, p14;
    S_001A7210(const S_001A7210& o);
};

// 0x001A7210
S_001A7210::S_001A7210(const S_001A7210& o)
{
    c = o.c;
    p10 = o.p10;
    if (p10 != -1)
        p10++;
    p4 = o.p4;
    p8 = o.p8;
    p14 = o.p14;
    pc = o.pc;
}

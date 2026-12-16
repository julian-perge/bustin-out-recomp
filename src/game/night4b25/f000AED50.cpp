struct S_000AED50 {
    int pad0;
    char b4;
    int d8;
    int dc;
    int d10;
    short w14;
    char pad[0x100 - 2];
    char b114;
    float f118;
    float f11c;
    void FUN_000aed50();
};

// 0x000AED50
// parked: unclassified
void S_000AED50::FUN_000aed50()
{
    b4 = 0;
    d8 = 0;
    dc = 1;
    d10 = 0;
    w14 = 0;
    b114 = 0;
    f118 = 0.0f;
    f11c = 0.0f;
}

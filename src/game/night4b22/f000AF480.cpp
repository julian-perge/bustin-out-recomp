struct S_000AF480
{
    int pad0;
    char c4;
    int i8;
    int ic;
    int i10;
    short s14;
    char pad1[0x114 - 0x16];
    char c114;
    float f118;
    float f11c;
    void FUN_000af480();
};

// 0x000AF480
void S_000AF480::FUN_000af480()
{
    c4 = 0;
    i8 = 0;
    ic = 1;
    i10 = 0;
    s14 = 0;
    c114 = 0;
    f118 = 0.0f;
    f11c = 0.0f;
}

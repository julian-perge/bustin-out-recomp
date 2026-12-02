struct S1FE850
{
    char pad[0x1c4];
    bool eq, gt, lt;
    void FUN_001fe850(int a, int b);
};

// 0x001FE850
void S1FE850::FUN_001fe850(int a, int b)
{
    eq = a == b;
    gt = a > b;
    lt = a < b;
}

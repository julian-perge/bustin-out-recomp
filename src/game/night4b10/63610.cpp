struct S_00063610
{
    char pad[0x570];
    int a;
    char flag;
    char pad2[3];
    int zero;
    int b;
    void FUN_00063610(int v, char f);
};

// 0x00063610
void S_00063610::FUN_00063610(int v, char f)
{
    b = v;
    a = v;
    zero = 0;
    flag = f;
}

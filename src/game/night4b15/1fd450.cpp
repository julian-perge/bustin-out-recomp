struct S_001FD450
{
    char pad[0x14];
    int a, b;
    char pad2[8];
    int d;
    char pad3[8];
    int c;
    void FUN_001fd450(int n);
};

// 0x001FD450
void S_001FD450::FUN_001fd450(int n)
{
    int sz = d * n * 12;
    c = 0;
    a = sz;
    b = (sz == -1) ? 0 : sz;
}

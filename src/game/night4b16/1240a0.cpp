struct S_001240A0
{
    char pad[0x138];
    int on;
    int pad2;
    int a, b, c;
    void FUN_001240a0(int x, int y, int z);
};

// 0x001240A0
void S_001240A0::FUN_001240a0(int x, int y, int z)
{
    a = x;
    on = 1;
    b = y;
    c = z;
}

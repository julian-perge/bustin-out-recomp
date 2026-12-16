struct A_00124D00 { char pad[0x54]; char flag[1]; };
struct B_00124D00 { char pad[0x68]; char t[8][2]; };
struct S_00124D00
{
    char pad[4];
    B_00124D00* b;
    char pad2[4];
    A_00124D00* a;
    char FUN_00124d00(int i, int j);
};

// 0x00124D00
char S_00124D00::FUN_00124d00(int i, int j)
{
    int k = j;
    if (a->flag[i])
        k = (j == 0);
    return b->t[i][k];
}

struct E_00075EA0
{
    int id;
    char pad[0x18];
};

struct S_00075EA0
{
    char pad0[0x8004];
    E_00075EA0 e[2048];
    int n;
    int FUN_00075ea0(int id);
};

// 0x00075EA0
int S_00075EA0::FUN_00075ea0(int id)
{
    for (int i = 0; i < n; i++)
        if (e[i].id == id)
            return i;
    return -1;
}

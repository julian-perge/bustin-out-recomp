struct E20DB30
{
    int* data;
    char pad[8];
    int key;
};

struct S20DB30
{
    char pad[0x24];
    E20DB30** begin;
    E20DB30** end;
    int FUN_0020db30(int k, int i);
};

// 0x0020DB30
int S20DB30::FUN_0020db30(int k, int i)
{
    E20DB30** p = begin;
    for (; p != end; ++p)
        if ((*p)->key == k)
            break;
    return (*p)->data[i];
}

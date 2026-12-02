struct En { unsigned short nx; char pad[54]; };
struct S_00148770
{
    char pad[0x1086];
    unsigned short idx;
    En* tbl;
    void FUN_00148770();
};

// 0x00148770
// parked: source shape
void S_00148770::FUN_00148770()
{
    if (idx)
        idx = tbl[idx].nx;
}

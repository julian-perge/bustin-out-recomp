struct S_001DC930_Elem
{
    char pad[0x7C];
    char flag;
    char pad2[0x23];
};

struct S_001DC930
{
    S_001DC930_Elem* begin;
    S_001DC930_Elem* end;
    void FUN_001DC930();
};

// 0x001DC930
// parked: source shape
void S_001DC930::FUN_001DC930()
{
    for (S_001DC930_Elem* e = begin; e != end; e++)
        e->flag = 0;
}

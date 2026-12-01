struct S_00193180_Hdr
{
    int a;
    struct S_00193180_Inner* inner;
};
struct S_00193180_Inner
{
    int a, b, c;
    int offset;
};

struct S_00193180
{
    char pad[0x2048];
    S_00193180_Hdr** table;
    void* FUN_00193180(int i);
};

// 0x00193180
void* S_00193180::FUN_00193180(int i)
{
    S_00193180_Hdr* h = table[i];
    if (!h)
        return 0;
    return (char*)h + h->inner->offset + 4;
}

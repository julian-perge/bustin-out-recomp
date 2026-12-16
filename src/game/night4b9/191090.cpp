union Entry_00191090
{
    unsigned all;
    struct
    {
        unsigned short lo;
        unsigned short hi;
    };
};

struct Tab_00191090
{
    char pad[0x18];
    Entry_00191090* p;
    Entry_00191090& at(int i) { return p[i - 1]; }
    void FUN_00191090(int i, unsigned v);
};

// 0x00191090
// parked: source shape
void Tab_00191090::FUN_00191090(int i, unsigned v)
{
    Entry_00191090* e = &at(i);
    e->lo = 0;
    at(i).all |= v & 0xffff;
}

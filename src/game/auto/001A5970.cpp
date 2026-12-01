struct C_001A5970
{
    int pad;
    unsigned char flags;
};

struct B_001A5970
{
    char pad[0xc0];
    C_001A5970* c;
};

struct S_001A5970
{
    char pad[0x18];
    B_001A5970* b;
    int FUN_001a5970();
};

// 0x001A5970
int S_001A5970::FUN_001a5970()
{
    C_001A5970* c = b->c;
    if (c && (c->flags & 1))
        return 1;
    return 0;
}

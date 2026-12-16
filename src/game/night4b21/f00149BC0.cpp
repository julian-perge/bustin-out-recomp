struct E149BC0
{
    unsigned short prev;
    char pad[0x46];
};

struct S149BC0
{
    char pad[0x1006];
    unsigned short cur;
    E149BC0* e;
    void FUN_00149bc0(unsigned short n);
};

// 0x00149BC0
void S149BC0::FUN_00149bc0(unsigned short n)
{
    if (n)
    {
        e[n].prev = cur;
        cur = n;
    }
}

struct E1EB6D0
{
    int a, b, v, c;
};
struct S_001EB6D0
{
    E1EB6D0* begin;
    E1EB6D0* end;
    char pad[0x50];
    int cache;
    int FUN_001eb6d0();
};

// 0x001EB6D0
int S_001EB6D0::FUN_001eb6d0()
{
    if (cache == -1)
    {
        cache = 0;
        for (E1EB6D0* p = begin; p != end; ++p)
        {
            if (p->v > cache)
                cache = p->v;
        }
    }
    return cache;
}

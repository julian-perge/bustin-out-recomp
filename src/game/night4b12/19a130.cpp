struct A_0019A130
{
    char pad[0x3c];
    int x;
    int y;
};

struct B_0019A130
{
    char pad[0x10];
    A_0019A130* a;
};

struct S_0019A130
{
    char pad[0x67c];
    int total;
    void FUN_0019a130(B_0019A130* b);
};

// 0x0019A130
void S_0019A130::FUN_0019a130(B_0019A130* b)
{
    A_0019A130* p = b->a;
    if (p)
    {
        total += p->x;
        total += p->y;
    }
}

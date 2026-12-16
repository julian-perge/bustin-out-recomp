struct E19B070
{
    int id;
};

struct S19B070
{
    char pad[0x640];
    E19B070** b;
    E19B070** e;
    E19B070* FUN_0019b070(int id);
};

// 0x0019B070
E19B070* S19B070::FUN_0019b070(int id)
{
    for (E19B070** p = b; p != e; ++p)
    {
        if ((*p)->id == id)
            return *p;
    }
    return 0;
}

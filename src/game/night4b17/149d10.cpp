struct S_00149D10
{
    char pad[0x1000];
    void (*fn)(void*);
    short pad2;
    short flag;
    void* p;
    void FUN_00149d10();
};

// 0x00149D10
void S_00149D10::FUN_00149d10()
{
    if (p)
    {
        fn(p);
        p = 0;
    }
    flag = 1;
}

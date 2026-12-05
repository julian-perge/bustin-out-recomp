struct S_00148850
{
    char pad[0x1080];
    void (*fn)(void*);
    short pad2;
    short flag;
    void* p;
    void FUN_00148850();
};

// 0x00148850
void S_00148850::FUN_00148850()
{
    if (p)
    {
        fn(p);
        p = 0;
    }
    flag = 1;
}

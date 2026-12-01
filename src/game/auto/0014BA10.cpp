struct S_0014BA10
{
    char pad0[0x9c];
    char* first;
    char** second;
    char* FUN_0014ba10();
};

// 0x0014BA10
char* S_0014BA10::FUN_0014ba10()
{
    if (first)
        return first + 2;
    if (second)
        return *second;
    return 0;
}

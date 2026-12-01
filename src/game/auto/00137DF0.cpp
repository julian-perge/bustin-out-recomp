struct S_00137DF0
{
    char** p;
    void FUN_00137DF0(char from, char to);
};

// 0x00137DF0
// parked: scheduling
void S_00137DF0::FUN_00137DF0(char from, char to)
{
    char* s = *p;
    while (*s)
    {
        if (*s == from)
            *s = to;
        s++;
    }
}

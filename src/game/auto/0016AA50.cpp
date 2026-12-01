struct S_0016AA50
{
    char** p;
    void FUN_0016AA50(char from, char to);
};

// 0x0016AA50
// parked: scheduling
void S_0016AA50::FUN_0016AA50(char from, char to)
{
    char* s = *p;
    while (*s)
    {
        if (*s == from)
            *s = to;
        s++;
    }
}

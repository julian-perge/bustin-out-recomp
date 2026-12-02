struct S_0016A9B0 {
    char* s;
    int FUN_0016a9b0(char c);
};
// 0x0016A9B0
// parked: source shape
int S_0016A9B0::FUN_0016a9b0(char c)
{
    const char* p = s;
    const char* b = p + 1;
    while (*p++)
        ;
    int len = p - b;
    int i = len - 1;
    char* q = s + len - 1;
    int k = i;
    for (; i >= 0; i--)
        if (q[i - k] == c)
            return i;
    return -1;
}

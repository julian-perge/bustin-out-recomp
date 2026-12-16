// 0x0014C2A0
unsigned FUN_0014c2a0(const char* s, unsigned h)
{
    while (*s)
    {
        h = (h * 0x1000193) ^ *s;
        s++;
    }
    return h;
}

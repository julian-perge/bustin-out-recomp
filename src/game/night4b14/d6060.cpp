struct I_000D6060
{
    char pad[0x38];
    const char* s;
    int len;
};
struct S_000D6060
{
    char pad[0x64];
    I_000D6060* i;
    void FUN_000d6060(const char* p);
};

// 0x000D6060
void S_000D6060::FUN_000d6060(const char* p)
{
    I_000D6060* q = i;
    q->s = p;
    if (!p)
    {
        q->len = 0;
        return;
    }
    const char* e = p + 1;
    char c;
    do
        c = *p++;
    while (c);
    q->len = p - e;
}

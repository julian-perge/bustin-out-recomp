struct N19B570
{
    char pad[0x80];
    N19B570* next;
};

struct H19B570
{
    N19B570* b[256];
    int FUN_0019b570();
};

// 0x0019B570
int H19B570::FUN_0019b570()
{
    int total = 0;
    for (int i = 0; i < 256; i++)
    {
        int n = 0;
        for (N19B570* p = b[i]; p; p = p->next)
            n++;
        total += n;
    }
    return total;
}

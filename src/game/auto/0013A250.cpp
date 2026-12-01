struct S_0013A250
{
    const unsigned short* text;
    int FUN_0013a250() const;
};

// 0x0013A250
int S_0013A250::FUN_0013a250() const
{
    const unsigned short* p = text;
    int n = 0;
    if (p) {
        while (*p) {
            p++;
            n++;
        }
    }
    return n;
}

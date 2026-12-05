struct Str_0013A610
{
    unsigned short* s;
    void FUN_0013a610(unsigned short from, unsigned short to);
};

// 0x0013A610
void Str_0013A610::FUN_0013a610(unsigned short from, unsigned short to)
{
    for (unsigned short* p = s; *p; p++)
    {
        if (*p == from)
            *p = to;
    }
}

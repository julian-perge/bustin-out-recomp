struct O_001C2F00
{
    int* m_begin;
    int* m_end;
};

struct C_001C2F00
{
    int FUN_001c2f00(short i);
};

// 0x001C2F00
// parked: source shape
int C_001C2F00::FUN_001c2f00(short i)
{
    O_001C2F00* o = (O_001C2F00*)((char*)this - 0x28);
    int n = i;
    if (n >= 0 && (unsigned int)n < (unsigned int)(o->m_end - o->m_begin))
        return o->m_begin[n];
    return 0;
}

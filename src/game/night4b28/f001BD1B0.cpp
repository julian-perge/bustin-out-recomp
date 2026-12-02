struct R_001BD1B0 { char* p; unsigned n; };
struct S_001BD1B0 {
    R_001BD1B0* r;
    unsigned size() const { return r->n; }
    const char* c_str() const { return size() ? r->p : 0; }
    int FUN_001bd1b0(char c, unsigned pos);
};

// 0x001BD1B0
int S_001BD1B0::FUN_001bd1b0(char c, unsigned pos)
{
    unsigned i = pos;
    for (; i < size(); ++i)
        if (c_str()[i] == c)
            break;
    if (i < size())
        return i;
    return -1;
}

struct R_001BD410 { char* p; unsigned n; };
struct S_001BD410 {
    R_001BD410* r;
    unsigned size() const { return r->n; }
    const char* c_str() const { return size() ? r->p : 0; }
    int FUN_001bd410(char c, unsigned pos);
};

// 0x001BD410
int S_001BD410::FUN_001bd410(char c, unsigned pos)
{
    unsigned i = pos;
    for (; i < size(); ++i)
        if (c_str()[i] != c)
            break;
    if (i < size())
        return i;
    return -1;
}

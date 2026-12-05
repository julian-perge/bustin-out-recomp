struct S_00197E50
{
    unsigned char a, b, c;
    bool FUN_00197e50(const S_00197E50* o);
};

// 0x00197E50
bool S_00197E50::FUN_00197e50(const S_00197E50* o)
{
    return o->a == a && o->b == b && o->c == c;
}

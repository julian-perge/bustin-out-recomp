struct S_00197E80
{
    unsigned char a, b, c;
    bool FUN_00197e80(const S_00197E80* o);
};

// 0x00197E80
bool S_00197E80::FUN_00197e80(const S_00197E80* o)
{
    return o->a != a || o->b != b || o->c != c;
}

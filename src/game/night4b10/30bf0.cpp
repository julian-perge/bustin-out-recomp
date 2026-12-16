struct S_00030BF0
{
    int a, b, c, d, e, f;
    S_00030BF0& FUN_00030bf0(const S_00030BF0* o);
};

// 0x00030BF0
S_00030BF0& S_00030BF0::FUN_00030bf0(const S_00030BF0* o)
{
    b = o->b;
    c = o->c;
    d = o->d;
    e = o->e;
    f = o->f;
    return *this;
}

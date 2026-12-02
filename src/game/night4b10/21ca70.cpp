struct S_0021CA70
{
    unsigned char b0, b1, b2, b3;
    S_0021CA70& FUN_0021ca70(const S_0021CA70* o);
};

// 0x0021CA70
S_0021CA70& S_0021CA70::FUN_0021ca70(const S_0021CA70* o)
{
    if (this != o)
    {
        b0 = o->b0;
        b1 = o->b1;
        b2 = o->b2;
        b3 = o->b3;
    }
    return *this;
}

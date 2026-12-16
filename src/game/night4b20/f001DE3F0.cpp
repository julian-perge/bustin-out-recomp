struct E1DE3F0
{
    int a;
    int b;
};

inline E1DE3F0* cp1DE3F0(E1DE3F0* first, E1DE3F0* last, E1DE3F0* d)
{
    int n = last - first;
    for (; n > 0; --n, ++first, ++d)
        *d = *first;
    return d;
}

struct S1DE3F0
{
    E1DE3F0* a;
    E1DE3F0* b;
    void FUN_001de3f0();
};

// 0x001DE3F0
void S1DE3F0::FUN_001de3f0()
{
    b = cp1DE3F0(b, b, a);
}

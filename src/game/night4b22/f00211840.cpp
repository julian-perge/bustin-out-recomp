struct T_00211840 { int d[11]; };

// 0x00211840
T_00211840* FUN_00211840(T_00211840* d, unsigned n, const T_00211840* s)
{
    T_00211840* p = d;
    for (unsigned i = n; i > 0; --i, ++p)
        if (p)
            *p = *s;
    return p;
}

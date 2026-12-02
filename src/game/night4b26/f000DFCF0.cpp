struct E_000DFCF0 { int p0; int key; };
struct S_000DFCF0 { int p0, p4, p8; E_000DFCF0** first; E_000DFCF0** last; E_000DFCF0* FUN_000dfcf0(int key, int nth); };

// 0x000DFCF0
E_000DFCF0* S_000DFCF0::FUN_000dfcf0(int key, int nth)
{
    int n = 0;
    for (E_000DFCF0** p = first; p != last; ++p) {
        E_000DFCF0* e = *p;
        if (e->key == key) {
            if (n == nth)
                return e;
            n++;
        }
    }
    return 0;
}

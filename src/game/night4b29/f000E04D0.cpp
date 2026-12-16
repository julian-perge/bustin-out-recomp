struct E_000E04D0 {
    int pad0;
    int kind;
    unsigned flags;
    char pad[0x60];
    int value;
};
struct S_000E04D0 {
    int pad[3];
    E_000E04D0** first;
    E_000E04D0** last;
    int FUN_000e04d0();
};
// 0x000E04D0
int S_000E04D0::FUN_000e04d0()
{
    for (E_000E04D0** it = first; it != last; ++it) {
        E_000E04D0* e = *it;
        if (e->kind == 1) {
            bool b = (e->flags >> 2) & 1;
            if (b)
                return e->value;
        }
    }
    return 7;
}

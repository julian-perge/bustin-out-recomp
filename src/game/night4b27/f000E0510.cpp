struct O_000E0510 { int p0; int t; unsigned f; int v; bool bit2() const { return (f >> 2) & 1; } };
struct S_000E0510 { int p0, p4, p8; O_000E0510** b; O_000E0510** e; int FUN_000e0510(); };

// 0x000E0510
int S_000E0510::FUN_000e0510()
{
    for (O_000E0510** p = b; p != e; p++) {
        O_000E0510* o = *p;
        if (o->t == 1 && o->bit2())
            return o->v;
    }
    return -1;
}

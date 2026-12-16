struct O_000E0490 { int p0; int t; unsigned f; int v; bool bit2() const { return (f >> 2) & 1; } };
struct S_000E0490 { int p0, p4, p8; O_000E0490** b; O_000E0490** e; int FUN_000e0490(); };

// 0x000E0490
int S_000E0490::FUN_000e0490()
{
    for (O_000E0490** p = b; p != e; p++) {
        O_000E0490* o = *p;
        if (o->t == 1 && o->bit2())
            return o->v;
    }
    return -1;
}

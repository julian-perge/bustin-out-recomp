struct O_000DFC80
{
    int pad;
    int id;
    unsigned fl;
    bool bit() const { return (fl >> 2) & 1; }
};
struct S_000DFC80
{
    int pad[3];
    O_000DFC80** b;
    O_000DFC80** e;
    O_000DFC80* FUN_000dfc80(int id);
};

// 0x000DFC80
O_000DFC80* S_000DFC80::FUN_000dfc80(int id)
{
    for (O_000DFC80** q = b; q != e; ++q) {
        O_000DFC80* o = *q;
        if (o->id == id && o->bit())
            return o;
    }
    return 0;
}

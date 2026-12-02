struct B_00186910 { char pad[4]; unsigned* d; unsigned nbits; bool FUN_00186910(const B_00186910* o); };
// 0x00186910
// parked: register tie
bool B_00186910::FUN_00186910(const B_00186910* o)
{
    unsigned n = (nbits + 31) >> 5;
    unsigned* p = d;
    const unsigned* q = o->d;
    while (n) {
        unsigned t = *q & *p;
        n--;
        p++;
        q++;
        if (t)
            return true;
    }
    return false;
}

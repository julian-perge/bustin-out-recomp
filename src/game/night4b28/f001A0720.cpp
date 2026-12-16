struct O_001A0720 { int a, b, key; };
struct S_001A0720 { char pad[0x380]; O_001A0720** b; O_001A0720** e; O_001A0720* FUN_001a0720(int k); };

// 0x001A0720
O_001A0720* S_001A0720::FUN_001a0720(int k)
{
    O_001A0720* r = 0;
    for (O_001A0720** p = b; p != e; p++) {
        O_001A0720* o = *p;
        if (o && o->key == k && !r)
            r = o;
    }
    return r;
}

struct H_00147650 { int a; unsigned flags; };
struct S_00147650 { virtual void v0(); virtual void FUN_00147658(int); virtual void v2(); virtual void FUN_0014767c(); char pad[0x2c]; H_00147650* h; char* q; bool FUN_00147650(); };

// 0x00147650
bool S_00147650::FUN_00147650()
{
    FUN_00147658(-1);
    bool r = true;
    if (h) {
        if (!(h->flags & 1) || (char*)h + (h->flags >> 3) != q)
            r = false;
    }
    FUN_0014767c();
    return r;
}

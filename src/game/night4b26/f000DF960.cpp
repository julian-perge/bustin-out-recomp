struct O_000DF960 { int pad4; int flags; virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void FUN_000df973(int); virtual void v8(); virtual void FUN_000df9b3(int); };
struct S_000DF960 { int p0, p4, flags; char pad[0x34]; O_000DF960* o[16];
  void FUN_000df960(int i, int a); void FUN_000df9a0(int i, int a); };

// 0x000DF960
void S_000DF960::FUN_000df960(int i, int a)
{
    o[i]->FUN_000df973(a);
    if (flags & (0x100 << i))
        o[i]->flags |= 0x10800000;
}

// 0x000DF9A0
void S_000DF960::FUN_000df9a0(int i, int a)
{
    o[i]->FUN_000df9b3(a);
    if (flags & (0x100 << i))
        o[i]->flags |= 0x20800000;
}

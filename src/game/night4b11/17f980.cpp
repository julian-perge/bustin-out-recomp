struct O_0017F980
{
    virtual void v0();
    virtual void FUN_a(int x);
    virtual void v2();
    virtual void FUN_b();
    char pad[124];
};

extern O_0017F980 DAT_003DCC00[];

// 0x0017F980
void __stdcall FUN_0017f980(int idx, int unused)
{
    if (idx != -1)
    {
        O_0017F980* o = &DAT_003DCC00[idx];
        o->FUN_a(-1);
        o->FUN_b();
    }
}

struct E_0017D2A0
{
    char pad[0x1c];
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void FUN_0017d2a0_slot5(int a);
};

// 0x0017D2A0
// parked: source shape
void FUN_0017d2a0(E_0017D2A0* p, int n)
{
    if (n)
    {
        do
        {
            (p++)->FUN_0017d2a0_slot5(0);
        } while (--n);
    }
}

struct O70F00
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual ~O70F00();
};

struct S70F00
{
    char pad[0x98];
    O70F00* p;
    void FUN_00070f00();
};

// 0x00070F00
// parked: unclassified
void S70F00::FUN_00070f00()
{
    if (p)
        delete p;
    p = 0;
}

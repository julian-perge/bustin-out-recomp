#include "../../m0/m0_slots.h"

struct R_0015BCC0 { unsigned char type; unsigned char b; char pad[2]; int v; };

struct C_0015BCC0
{
    M0_SLOTS_75
    virtual R_0015BCC0* Reserve(int count);
    virtual void Begin(int a, int b);
    virtual void End();
    void FUN_0015bcc0(int a);
};

// 0x0015BCC0
void C_0015BCC0::FUN_0015bcc0(int a)
{
    Begin(0, 0);
    R_0015BCC0* r = Reserve(1);
    r->v = a;
    r->type = 0x44;
    r->b = 0;
    End();
}

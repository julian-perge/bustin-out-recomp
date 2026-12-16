#include "../../m0/m0_slots.h"

struct R_0014D150 { unsigned char type; char pad[3]; float v; };

struct C_0014D150
{
    M0_SLOTS_75
    virtual R_0014D150* Reserve(int count);
    virtual void Begin(int a, int b);
    virtual void End();
    void FUN_0014d150(float f);
};

// 0x0014D150
void C_0014D150::FUN_0014d150(float f)
{
    Begin(0, 0);
    R_0014D150* r = Reserve(1);
    r->type = 0x3e;
    r->v = f;
    End();
}

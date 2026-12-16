#include "../../m0/m0_slots.h"

struct R_0014C820 { unsigned char type; char pad[3]; float v; };

struct C_0014C820
{
    M0_SLOTS_75
    virtual R_0014C820* Reserve(int count);
    virtual void Begin(int a, int b);
    virtual void End();
    void FUN_0014c820(float f);
};

// 0x0014C820
void C_0014C820::FUN_0014c820(float f)
{
    Begin(0, 0);
    R_0014C820* r = Reserve(1);
    r->type = 0x27;
    r->v = f;
    End();
}

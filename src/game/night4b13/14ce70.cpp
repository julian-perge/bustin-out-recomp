#include "../../m0/m0_slots.h"

struct C_0014CE70
{
    M0_SLOTS_75
    virtual unsigned char* Reserve(int count);
    virtual void Begin(int a, int b);
    virtual void End();
    void FUN_0014ce70();
};

// 0x0014CE70
void C_0014CE70::FUN_0014ce70()
{
    Begin(0, 0);
    *Reserve(1) = 0x35;
    End();
}

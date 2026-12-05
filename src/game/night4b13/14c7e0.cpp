#include "../../m0/m0_slots.h"

struct C_0014C7E0
{
    M0_SLOTS_75
    virtual unsigned char* Reserve(int count);
    virtual void Begin(int a, int b);
    virtual void End();
    void FUN_0014c7e0();
};

// 0x0014C7E0
void C_0014C7E0::FUN_0014c7e0()
{
    Begin(0, 0);
    *Reserve(1) = 0x1d;
    End();
}

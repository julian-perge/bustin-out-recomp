#include "../../m0/m0_slots.h"

struct C_0014CB50
{
    M0_SLOTS_75
    virtual unsigned char* Reserve(int count);
    virtual void Begin(int a, int b);
    virtual void End();
    void FUN_0014cb50();
};

// 0x0014CB50
void C_0014CB50::FUN_0014cb50()
{
    Begin(0, 0);
    *Reserve(1) = 0x28;
    End();
}

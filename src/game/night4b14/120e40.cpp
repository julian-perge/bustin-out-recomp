struct E_00120E40
{
    int d[8];
};
struct S_00120E40
{
    E_00120E40 cur;
    char pad0[0x18];
    E_00120E40 stack[1];
    char pad[0x3b8 - 0x58];
    int count;
    void FUN_00120e40();
};

// 0x00120E40
// parked: source shape
void S_00120E40::FUN_00120e40()
{
    stack[count] = cur;
    ++count;
}

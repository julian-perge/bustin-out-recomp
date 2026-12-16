struct B_001EAC70 { int a0, a1, a2, a3; };

// 0x001EAC70
bool FUN_001eac70(const B_001EAC70* a, const B_001EAC70* b)
{
    return a->a3 <= b->a3 && a->a1 >= b->a1 && a->a0 >= b->a0 && a->a2 <= b->a2;
}

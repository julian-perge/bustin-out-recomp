struct S_00213440 { int pad[5]; int size; bool FUN_00213440(const signed char* p); };

// 0x00213440
bool S_00213440::FUN_00213440(const signed char* p)
{
    int m = size - 1;
    if (p[0] >= 1 && p[0] < m && p[1] >= 1 && p[1] < m)
        return false;
    return true;
}

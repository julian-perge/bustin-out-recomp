struct N_0021A3D0
{
    N_0021A3D0* next;
    int pad;
    int val;
};

struct It_0021A3D0
{
    N_0021A3D0* p;
};

// 0x0021A3D0
// parked: source shape
It_0021A3D0* FUN_0021a3d0(It_0021A3D0* out, It_0021A3D0 first, It_0021A3D0 last, const int* v)
{
    while (first.p != last.p && first.p->val != *v)
        first.p = first.p->next;
    *out = first;
    return out;
}

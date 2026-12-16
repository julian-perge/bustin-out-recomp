struct N189890
{
    N189890* next;
    int* data;
};

// 0x00189890
// parked: unclassified
int __fastcall FUN_00189890(int unused, N189890* n, int* count)
{
    int total = 0;
    int c = 0;
    for (; n; n = n->next)
    {
        if (n->data)
        {
            total = ((total + 3) & ~3) + *n->data;
            ++c;
        }
    }
    *count = c;
    return total;
}

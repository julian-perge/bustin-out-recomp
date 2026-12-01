struct N_0021A130
{
    N_0021A130* next;
    int pad;
    int val;
};

struct It_0021A130
{
    N_0021A130* p;
};

// 0x0021A130
// parked: source shape
It_0021A130* FUN_0021a130(It_0021A130* out, It_0021A130 first, It_0021A130 last, const int* v)
{
    while (first.p != last.p && first.p->val != *v)
        first.p = first.p->next;
    *out = first;
    return out;
}

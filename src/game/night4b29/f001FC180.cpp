struct X_001FC180 { virtual void x(); };
struct V_001FC180 { virtual void v(); };
struct N_001FC180 : virtual X_001FC180, virtual V_001FC180 {
    N_001FC180* next;
};
struct M_001FC180 {
    N_001FC180* first;
    char pad[0x40];
};
struct W_001FC180 {
    char c;
    bool FUN_001fc180(V_001FC180* p);
};
struct H_001FC180 : N_001FC180, M_001FC180, W_001FC180 {
};
// 0x001FC180
// parked: source shape
bool W_001FC180::FUN_001fc180(V_001FC180* p)
{
    H_001FC180& h = static_cast<H_001FC180&>(*this);
    N_001FC180* n = h.first;
    if (!n)
        n = &h;
    for (; n; n = n->next)
        if (static_cast<V_001FC180*>(n) == p)
            return true;
    return false;
}

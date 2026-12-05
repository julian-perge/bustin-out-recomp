struct Y_000F56D0 { int a; int v; };
struct X_000F56D0 { Y_000F56D0* y; };
struct It_000F56D0 {
    X_000F56D0** cur; X_000F56D0** first; X_000F56D0** last; X_000F56D0*** node;
    void set_node(X_000F56D0*** n) { node = n; first = *n; last = first + 32; }
    It_000F56D0& dec() {
        if (cur == first) {
            set_node(node - 1);
            cur = last;
        }
        --cur;
        return *this;
    }
};
struct S_000F56D0 { char pad[0x58]; It_000F56D0 it; int FUN_000f56d0(); };

// 0x000F56D0
int S_000F56D0::FUN_000f56d0()
{
    It_000F56D0 t = it;
    t.dec();
    return (*t.cur)->y->v;
}

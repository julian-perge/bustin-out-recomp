struct E { int key; int pad[4]; };
struct T { int pad; E* items; int pad2; unsigned n; };
struct S_001F7F80 { int pad[2]; T* t; E* FUN_001f7f80(int key); };

// 0x001F7F80
E* S_001F7F80::FUN_001f7f80(int key)
{
    T* x = t;
    E* p = x->items;
    unsigned n = x->n;
    E* r = 0;
    unsigned i = 0;
    while (i < n) {
        if (p->key == key) {
            r = p;
            break;
        }
        i++;
        p++;
    }
    return r;
}

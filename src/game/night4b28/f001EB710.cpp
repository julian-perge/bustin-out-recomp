struct E_001EB710 { int a, b, f, d; };
struct S_001EB710 {
    E_001EB710* b; E_001EB710* e; char pad[0x54-8]; int i; int j;
    unsigned size() const { return e - b; }
    void FUN_001eb710();
};

// 0x001EB710
void S_001EB710::FUN_001eb710()
{
    if (i != -1) {
        if (i >= 0 && (unsigned)i < size())
            b[i].f = 0;
        i = -1;
        j = -1;
    }
}

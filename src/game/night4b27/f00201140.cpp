struct Q { int f, g, h, i; Q() : f(0), g(0), h(0), i(0) {} };
struct S_00201140 { int a[0x40]; int e; Q q; S_00201140(); };

// 0x00201140
S_00201140::S_00201140()
{
    for (int k = 0; k < 0x40; k++)
        a[k] = 0;
    e = 0;
}

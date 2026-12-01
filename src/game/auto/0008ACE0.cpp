struct V_0008ACE0 {
    int x, y, z;
    V_0008ACE0(const V_0008ACE0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct S_0008ACE0 {
    char pad[0x13c];
    V_0008ACE0 v;
    V_0008ACE0 FUN_0008ace0();
};

// 0x0008ACE0
V_0008ACE0 S_0008ACE0::FUN_0008ace0() {
    return v;
}

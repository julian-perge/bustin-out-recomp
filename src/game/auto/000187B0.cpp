struct V_000187B0 {
    int x, y, z;
    V_000187B0(const V_000187B0& o) : x(o.x), y(o.y), z(o.z) {}
};
struct S_000187B0 {
    char pad[0x12c];
    V_000187B0 v;
    V_000187B0 FUN_000187b0();
};

// 0x000187B0
V_000187B0 S_000187B0::FUN_000187b0() {
    return v;
}

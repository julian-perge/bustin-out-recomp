struct B_00011A50 {
    unsigned short low;
    unsigned short high;
    B_00011A50(const int& v) { *(int*)this = v; }
};
struct E_00011A50 { unsigned short flags; char pad[6]; };
struct S_00011A50 {
    char pad[0x10];
    E_00011A50 e[6];
    unsigned short FUN_00011a50();
};

// 0x00011A50
// parked: source shape
unsigned short S_00011A50::FUN_00011a50() {
    B_00011A50 b(0);
    for (int i = 0; i < 6; i++)
        b.low |= e[i].flags;
    return b.low;
}

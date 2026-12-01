struct S_001A32E0 {
    char pad[0x158];
    int* first;
    int* last;
    int FUN_001a32e0();
};

// 0x001A32E0
// parked: unclassified
int S_001A32E0::FUN_001a32e0() {
    return last - first;
}

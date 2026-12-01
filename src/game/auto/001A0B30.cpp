struct S_001A0B30 {
    char pad[0x38c];
    int* first;
    int* last;
    int FUN_001a0b30();
};

// 0x001A0B30
// parked: unclassified
int S_001A0B30::FUN_001a0b30() {
    return last - first;
}

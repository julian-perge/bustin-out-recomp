struct S_0010A530 {
    unsigned int type : 15;
    unsigned int flag : 1;
    int FUN_0010a530();
    bool NoFlag() { return !flag; }
};

// 0x0010A530
int S_0010A530::FUN_0010a530() {
    if (type == 0xb && !NoFlag())
        return 1;
    return 0;
}

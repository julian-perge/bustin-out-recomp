struct S_00184F80 {
    char pad[0xd4];
    unsigned int value;
};

// 0x00184F80
void FUN_00184f80(S_00184F80* p) {
    p->value = (p->value & 0xffffff00) | ((p->value & 0xff) + 1);
}

struct S_000E23F0_Pair {
    int x;
    int y;
};

struct S_000E23F0_Target {
    char unk00[0x14];
    S_000E23F0_Pair pair;
    char unk1C[0x1F];
    unsigned char flags;
};

struct S_000E23F0_Holder {
    char unk00[0x60];
    char* base;
};

struct S_000E23F0 {
    char unk00[0x64];
    S_000E23F0_Holder* holder;

    void FUN_000e23f0(const S_000E23F0_Pair& value);
};

// 0x000E23F0
void S_000E23F0::FUN_000e23f0(const S_000E23F0_Pair& value) {
    S_000E23F0_Target* target = (S_000E23F0_Target*)(holder->base + 0x20);
    target->pair = value;
    target->flags |= 0x10;
}

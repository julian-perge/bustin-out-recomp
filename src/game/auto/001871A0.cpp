struct S_001871A0 {
    int unk0;
    unsigned int* words;
    unsigned int bits;

    void FUN_001871a0();
};

// 0x001871A0
void S_001871A0::FUN_001871a0() {
    unsigned int count = (bits + 31) >> 5;
    unsigned int* word = words;
    while (count > 0) {
        *word = ~*word;
        ++word;
        --count;
    }
}

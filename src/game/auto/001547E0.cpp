extern "C" void* memset(void*, int, unsigned);

struct S_001547E0 {
    char unk0[8];
    int* data;
    int count;

    void FUN_001547e0();
};

// 0x001547E0
void S_001547E0::FUN_001547e0() {
    memset(data, 0, count * sizeof(int));
}

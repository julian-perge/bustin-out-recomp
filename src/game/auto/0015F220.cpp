struct E_0015F220 { char a; char pad[0x3f]; };
struct S_0015F220 {
    char init;
    char b;
    char pad[0x32];
    E_0015F220 e[4];
    void FUN_0015f220();
};

// 0x0015F220
void S_0015F220::FUN_0015f220() {
    if (!init) {
        init = 1;
        b = 0;
        for (int i = 0; i < 4; i++)
            e[i].a = 0;
    }
}

struct S_00127CE0 {
    int unk0;
    int unk4;
    int unk8;
    int unkC;

    S_00127CE0(const S_00127CE0& other);
};

// 0x00127CE0
S_00127CE0::S_00127CE0(const S_00127CE0& other) {
    unk0 = other.unk0;
    unk4 = other.unk4;
    unk8 = other.unk8;
    unkC = other.unkC;
}

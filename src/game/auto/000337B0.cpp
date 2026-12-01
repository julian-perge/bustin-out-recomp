extern "C" char* __cdecl strcpy(char* d, const char* s);

struct D_000337B0 {
    int a;
    char name[1];
};
struct S_000337B0 {
    char pad[0xc];
    D_000337B0* d;
    void FUN_000337b0(char* out);
};

// 0x000337B0
void S_000337B0::FUN_000337b0(char* out) {
    strcpy(out, d->name);
}

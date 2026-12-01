extern "C" int strcmp(const char*, const char*);
#pragma intrinsic(strcmp)

struct S_000975C0
{
    char pad[0x44];
    char on;
    char pad2[0xb];
    char ready;
    void SetLoadBarVariable(const char* name, int v);
};

// 0x000975C0
void S_000975C0::SetLoadBarVariable(const char* name, int v)
{
    if (on)
    {
        if (strcmp(name, "loadbar_ready") == 0)
            ready = 1;
    }
}

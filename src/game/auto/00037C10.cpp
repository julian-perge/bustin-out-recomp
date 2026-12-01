struct V_00037C10
{
    int x, y, z;
};

struct S_00037C10
{
    char pad[0xbc];
    V_00037C10 m;
    void FUN_00037c10(V_00037C10* out);
};

// 0x00037C10
void S_00037C10::FUN_00037c10(V_00037C10* out)
{
    *out = m;
}

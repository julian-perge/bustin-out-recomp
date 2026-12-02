struct S_001FED70
{
    int pad;
    int n;
    int pad2;
    int* v;
    void FUN_001fed70(const S_001FED70* o);
};

// 0x001FED70
void S_001FED70::FUN_001fed70(const S_001FED70* o)
{
    for (int i = 0; i < n; ++i)
        v[i] = o->v[i];
}

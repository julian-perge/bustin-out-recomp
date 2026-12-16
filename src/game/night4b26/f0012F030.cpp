struct St_0012F030 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void FUN_0012f04d(void* p, int n); };

// 0x0012F030
St_0012F030* FUN_0012f030(St_0012F030* s, char* p)
{
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            s->FUN_0012f04d(p + (i * 4 + j) * 4, 4);
        }
    }
    return s;
}

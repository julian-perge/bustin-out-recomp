struct S_001A5240 {
    char* s;
    int len() const { const char* p = s + 1; const char* q = s; do { } while (*q++); return q - p; }
    void FUN_001a5240();
};

// 0x001A5240
// parked: source shape
void S_001A5240::FUN_001a5240()
{
    int n = len();
    for (int i = 0; i < n; i++) {
        char c = s[i];
        if (c >= 'A' && c <= 'Z')
            s[i] += 0x20;
    }
}

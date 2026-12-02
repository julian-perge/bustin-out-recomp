struct S_001F0130
{
    int* b;
    int* e;
    void FUN_001f0130();
};

// 0x001F0130
void S_001F0130::FUN_001f0130()
{
    int* first = e;
    int* d = b;
    for (int n = e - first; n > 0; --n, ++first, ++d)
        *d = *first;
    e = d;
}

struct S_0021CB10
{
    void FUN_0021cb10(int i, int* a, int* b);
};

// 0x0021CB10
void S_0021CB10::FUN_0021cb10(int i, int* a, int* b)
{
    signed char* data = (signed char*)this;
    *a = data[i * 2];
    *b = data[i * 2 + 1];
}

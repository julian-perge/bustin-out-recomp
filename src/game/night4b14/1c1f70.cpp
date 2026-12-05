struct S_001C1F70
{
    int a;
    int b;
    int* c;
    unsigned int d;
    int e;
    void FUN_001c1f70(int* x, int* y, int z);
};

// 0x001C1F70
void S_001C1F70::FUN_001c1f70(int* x, int* y, int z)
{
    a = (int)x;
    c = y;
    e = z;
    b = -1;
    d = *(unsigned char*)y ^ 0xaaaaaaaa;
}

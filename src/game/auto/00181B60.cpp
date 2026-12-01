extern "C" void* memset(void*, int, unsigned);

struct S_00181B60
{
    int a;
    int b;
    float* data;
    int count;
    void FUN_00181B60();
};

// 0x00181B60
void S_00181B60::FUN_00181B60()
{
    if (data)
        memset(data, 0, count * 4);
}

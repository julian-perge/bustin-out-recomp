struct S_001FE3F0
{
    int a;
    int length;
    int start;
    bool FUN_001FE3F0(int i);
};

// 0x001FE3F0
bool S_001FE3F0::FUN_001FE3F0(int i)
{
    return i >= start && i < start + length;
}

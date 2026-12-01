struct S_00210850
{
    int* begin;
    int* end;
    bool FUN_00210850(int v);
};

// 0x00210850
bool S_00210850::FUN_00210850(int v)
{
    for (int* p = begin; p != end; ++p)
        if (v == *p)
            return true;
    return false;
}

struct E_001487E0
{
    char pad[56];
};

struct S_001487E0
{
    char pad[0x1088];
    E_001487E0* arr;
    E_001487E0* FUN_001487e0(unsigned short i);
};

// 0x001487E0
E_001487E0* S_001487E0::FUN_001487e0(unsigned short i)
{
    if (i)
        return &arr[i];
    return 0;
}

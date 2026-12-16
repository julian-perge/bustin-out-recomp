struct E1A68F0
{
    char pad[0x1c];
};

struct A1A68F0
{
    E1A68F0* p;
    E1A68F0* FUN_001a68f0(int i);
};

// 0x001A68F0
E1A68F0* A1A68F0::FUN_001a68f0(int i)
{
    if (i >= 0)
    {
        int n = p ? ((int*)p)[-1] : 0;
        if (i < n)
            return &p[i];
    }
    return 0;
}

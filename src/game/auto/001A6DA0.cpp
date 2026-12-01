struct P_001A6DA0
{
    int x;
    int y;
};

struct S_001A6DA0
{
    bool valid;
    P_001A6DA0 value;
    bool FUN_001a6da0(P_001A6DA0* out);
};

// 0x001A6DA0
bool S_001A6DA0::FUN_001a6da0(P_001A6DA0* out)
{
    if (valid) {
        *out = value;
        return true;
    }
    return false;
}

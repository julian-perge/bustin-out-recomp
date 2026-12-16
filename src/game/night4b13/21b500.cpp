struct S_0021B500
{
    char f;
    bool FUN_0021b500();
};

// 0x0021B500
bool S_0021B500::FUN_0021b500()
{
    if ((f & 0x10) && (f & 3))
        return false;
    if ((f & 0x20) && (f & 6))
        return false;
    if ((f & 0x40) && (f & 4))
        return false;
    if ((f & 0x80) && (f & 9))
        return false;
    return true;
}

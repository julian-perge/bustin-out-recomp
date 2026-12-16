struct S_0010A640
{
    unsigned header;
    int getVtblIndex() const { return header & 0x7FFF; }
    bool getIsDefined() const { return (header & 0x8000) != 0; }
    bool isUndefined() const { return !getIsDefined(); }
    bool FUN_0010a640(bool b);
};

// 0x0010A640
// parked: source shape
bool S_0010A640::FUN_0010a640(bool b)
{
    return getVtblIndex() == 0x12 && (b || !isUndefined());
}

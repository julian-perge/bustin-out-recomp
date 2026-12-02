struct S_0010D2E0
{
    unsigned header;
    int getVtblIndex() const { return header & 0x7FFF; }
    bool getIsDefined() const { return (header & 0x8000) != 0; }
    bool isUndefined() const { return !getIsDefined(); }
    bool FUN_0010d2e0(bool b);
};

// 0x0010D2E0
// parked: source shape
bool S_0010D2E0::FUN_0010d2e0(bool b)
{
    return getVtblIndex() == 0xe && (b || !isUndefined());
}

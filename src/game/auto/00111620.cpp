struct S_00111620
{
    unsigned int type : 15;
    unsigned int flag : 1;
    bool Flag() const { return flag; }
    int FUN_00111620();
};

// 0x00111620
// parked: source shape
int S_00111620::FUN_00111620()
{
    if (type == 1 && Flag())
        return type;
    return 0;
}

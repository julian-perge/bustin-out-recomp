struct S_001FFA20
{
    int** data;
    int last;
    int Count() const
    {
        if (*data)
            return (*data)[-1];
        return 0;
    }
    void FUN_001ffa20();
};

// 0x001FFA20
void S_001FFA20::FUN_001ffa20()
{
    last = Count() - 1;
}

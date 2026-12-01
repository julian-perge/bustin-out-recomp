struct S_00175530
{
    int size;
    int used;
    char* end;
    char* begin;
    void FUN_00175530(char* p, int n);
};

// 0x00175530
void S_00175530::FUN_00175530(char* p, int n)
{
    begin = p;
    size = n;
    end = p + n;
    used = 0;
}

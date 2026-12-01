struct Out_001EAA70
{
    int a;
    int b;
    int c;
    int d;
};

struct S_001EAA70
{
    int a;
    int b;
    int c;
    int d;
    void FUN_001eaa70(Out_001EAA70* out);
};

// 0x001EAA70
void S_001EAA70::FUN_001eaa70(Out_001EAA70* out)
{
    out->b = c;
    out->a = d;
    out->d = a;
    out->c = b;
}

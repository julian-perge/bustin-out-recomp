struct S_0006DE90_Obj
{
    virtual void v0();
    virtual void v1();
};

struct S_0006DE90
{
    char pad0[0x18];
    int result;
    char pad1c[4];
    unsigned char flag;
    char pad21[3];
    S_0006DE90_Obj* obj;
    int FUN_0006de90(unsigned char* out);
};

// 0x0006DE90
int S_0006DE90::FUN_0006de90(unsigned char* out)
{
    obj->v1();
    if (out)
        *out = flag;
    return result;
}

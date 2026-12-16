struct Stream_00152920
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(void* p, int n);
};

// 0x00152920
Stream_00152920* FUN_00152920(Stream_00152920* s, char* p)
{
    s->v4(p, 4);
    s->v4(p + 4, 4);
    return s;
}

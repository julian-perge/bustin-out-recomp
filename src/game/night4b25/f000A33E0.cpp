struct S_000A33E0 {
    virtual void FUN_0();
    virtual void FUN_1();
    virtual void FUN_2();
    virtual void FUN_3(float* v);
    void FUN_000a33e0(const float* p);
};

// 0x000A33E0
void S_000A33E0::FUN_000a33e0(const float* p)
{
    float v[3];
    v[0] = p[0];
    v[1] = 0.0f;
    v[2] = p[1];
    FUN_3(v);
}

struct V4
{
    float x, y, z, w;
};
struct Q_0004D290
{
    char pad[0x10];
    float x, y, z, w;
};
struct S_0004D290
{
    char pad[0x48];
    Q_0004D290* q;
    void FUN_0004d290(float* o);
};

// 0x0004D290
void S_0004D290::FUN_0004d290(float* o)
{
    const Q_0004D290* t = q;
    V4 v;
    v.x = t->x;
    v.y = t->y;
    v.z = t->z;
    v.w = t->w;
    o[0] = v.x;
    o[1] = v.y;
    o[2] = v.z;
    o[3] = v.w;
}

struct V4
{
    float x, y, z, w;
    V4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {}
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
// parked: source shape
void S_0004D290::FUN_0004d290(float* o)
{
    Q_0004D290* t = q;
    float x = t->x, y = t->y, z = t->z, w = t->w;
    o[0] = x;
    o[1] = y;
    o[2] = z;
    o[3] = w;
}

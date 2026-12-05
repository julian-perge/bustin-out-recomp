struct S_001EACA0Vec4
{
    unsigned int x, y, z, w;
};

// 0x001EACA0
// parked: source shape
void FUN_001eaca0(S_001EACA0Vec4* v)
{
    v->x <<= 4;
    v->y <<= 4;
    v->z <<= 4;
    v->w <<= 4;
}

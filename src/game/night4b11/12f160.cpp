struct S_0012F160
{
    int m[4][4];
    void FUN_0012f160(int i, int* out);
};

// 0x0012F160
void S_0012F160::FUN_0012f160(int i, int* out)
{
    out[0] = m[0][i];
    out[1] = m[1][i];
    out[2] = m[2][i];
    out[3] = m[3][i];
}

struct P_00205D50
{
    int x, y;
};

struct S_00205D50
{
    int first;
    P_00205D50 second;
    S_00205D50(const int& a, const P_00205D50& b);
};

// 0x00205D50
S_00205D50::S_00205D50(const int& a, const P_00205D50& b) : first(a), second(b)
{
}

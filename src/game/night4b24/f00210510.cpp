extern "C" double sqrt(double);

// 0x00210510
// parked: source shape
double FUN_00210510(int a, int b, int c, int d)
{
    int dx = a - c;
    int dy = b - d;
    return sqrt((double)dx * dx + (double)dy * dy);
}

struct S_00113060
{
    int a[0x20];
    int n;
    void FUN_00113060(int i);
};

// 0x00113060
// parked: unclassified
void S_00113060::FUN_00113060(int i)
{
    for (; i < n - 1; i++)
        a[i] = a[i + 1];
    n--;
}

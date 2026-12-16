struct S_00082880 { char pad[0x67c]; int n; int arr[1]; void FUN_00082880(int cnt, const int* src); };

// 0x00082880
void S_00082880::FUN_00082880(int cnt, const int* src)
{
    n = cnt;
    for (int i = 0; i < cnt; i++)
        arr[i] = src[i];
}

struct S_00122100 {
    unsigned* data;
    int count;
    unsigned FUN_00122100(unsigned key);
};

// 0x00122100
unsigned S_00122100::FUN_00122100(unsigned key)
{
    int lo = 0;
    int hi = count;
    while (lo < hi) {
        int mid = (lo + hi) >> 1;
        unsigned k = data[mid * 2];
        if (key > k)
            lo = mid + 1;
        else if (key < k)
            hi = mid;
        else
            return mid;
    }
    return lo;
}

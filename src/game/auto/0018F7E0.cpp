// 0x0018F7E0
int* FUN_0018f7e0(int* dest, unsigned int count, const int& value) {
    while (count > 0) {
        *dest = value;
        ++dest;
        --count;
    }
    return dest;
}

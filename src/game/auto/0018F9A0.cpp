// 0x0018F9A0
int* FUN_0018f9a0(int* dest, unsigned int count, const int& value) {
    while (count > 0) {
        *dest = value;
        ++dest;
        --count;
    }
    return dest;
}

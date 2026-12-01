// 0x0018F790
int* FUN_0018f790(int* dest, unsigned int count, const int& value) {
    while (count > 0) {
        *dest = value;
        ++dest;
        --count;
    }
    return dest;
}

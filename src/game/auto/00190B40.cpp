// 0x00190B40
int* FUN_00190b40(int* dest, unsigned int count, const int& value) {
    while (count > 0) {
        *dest = value;
        ++dest;
        --count;
    }
    return dest;
}

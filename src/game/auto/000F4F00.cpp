// 0x000F4F00
int* FUN_000f4f00(int* dest, unsigned int count, const int& value) {
    while (count > 0) {
        *dest = value;
        ++dest;
        --count;
    }
    return dest;
}

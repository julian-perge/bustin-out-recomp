// 0x00011990
bool __stdcall FUN_00011990(unsigned short v)
{
    bool found = false;
    for (unsigned char i = 0; i < 16; ++i) {
        if (v & (1 << i)) {
            if (found)
                return false;
            found = true;
        }
    }
    return found;
}

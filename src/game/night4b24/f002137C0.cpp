struct S_002137C0 { int pad; int w; int h; unsigned short** buf; void FUN_002137c0(unsigned short v); };

// 0x002137C0
void S_002137C0::FUN_002137c0(unsigned short v)
{
    unsigned short* p = *buf;
    for (int i = h * w - 1; i >= 0; --i)
        *p++ = v;
}

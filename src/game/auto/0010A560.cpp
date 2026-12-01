struct S_0010A560
{
    unsigned int v;
    bool FUN_0010a560();
};
// 0x0010A560
// parked: source shape
bool S_0010A560::FUN_0010a560()
{
    return (v & 0x7fff) == 0x18 && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_0010A590
{
    unsigned int v;
    bool FUN_0010a590();
};
// 0x0010A590
// parked: source shape
bool S_0010A590::FUN_0010a590()
{
    return (v & 0x7fff) == 0x17 && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_0010D310
{
    unsigned int v;
    bool FUN_0010d310();
};
// 0x0010D310
// parked: source shape
bool S_0010D310::FUN_0010d310()
{
    return (v & 0x7fff) == 0x13 && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_00111640
{
    unsigned int v;
    bool FUN_00111640();
};
// 0x00111640
// parked: source shape
bool S_00111640::FUN_00111640()
{
    return (v & 0x7fff) == 0xa && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_00112BE0
{
    unsigned int v;
    bool FUN_00112be0();
};
// 0x00112BE0
// parked: source shape
bool S_00112BE0::FUN_00112be0()
{
    return (v & 0x7fff) == 0x11 && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_001145F0
{
    unsigned int v;
    bool FUN_001145f0();
};
// 0x001145F0
// parked: source shape
bool S_001145F0::FUN_001145f0()
{
    return (v & 0x7fff) == 0x8 && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_00114620
{
    unsigned int v;
    bool FUN_00114620();
};
// 0x00114620
// parked: source shape
bool S_00114620::FUN_00114620()
{
    return (v & 0x7fff) == 0x5 && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_00114650
{
    unsigned int v;
    bool FUN_00114650();
};
// 0x00114650
// parked: source shape
bool S_00114650::FUN_00114650()
{
    return (v & 0x7fff) == 0x7 && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_00114680
{
    unsigned int v;
    bool FUN_00114680();
};
// 0x00114680
// parked: source shape
bool S_00114680::FUN_00114680()
{
    return (v & 0x7fff) == 0x4 && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_001146B0
{
    unsigned int v;
    bool FUN_001146b0();
};
// 0x001146B0
// parked: source shape
bool S_001146B0::FUN_001146b0()
{
    return (v & 0x7fff) == 0x6 && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_001146E0
{
    unsigned int v;
    bool FUN_001146e0();
};
// 0x001146E0
// parked: source shape
bool S_001146E0::FUN_001146e0()
{
    return (v & 0x7fff) == 0x9 && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_00114710
{
    unsigned int v;
    bool FUN_00114710();
};
// 0x00114710
// parked: source shape
bool S_00114710::FUN_00114710()
{
    return (v & 0x7fff) == 0x16 && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_00114740
{
    unsigned int v;
    bool FUN_00114740();
};
// 0x00114740
// parked: source shape
bool S_00114740::FUN_00114740()
{
    return (v & 0x7fff) == 0x15 && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_00114770
{
    unsigned int v;
    bool FUN_00114770();
};
// 0x00114770
// parked: source shape
bool S_00114770::FUN_00114770()
{
    return (v & 0x7fff) == 0x19 && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_001147A0
{
    unsigned int v;
    bool FUN_001147a0();
};
// 0x001147A0
// parked: source shape
bool S_001147A0::FUN_001147a0()
{
    return (v & 0x7fff) == 0x1c && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_00114810
{
    unsigned int v;
    bool FUN_00114810();
};
// 0x00114810
// parked: source shape
bool S_00114810::FUN_00114810()
{
    return (v & 0x7fff) == 0xc && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_0011B3D0
{
    unsigned int v;
    bool FUN_0011b3d0();
};
// 0x0011B3D0
// parked: source shape
bool S_0011B3D0::FUN_0011b3d0()
{
    return (v & 0x7fff) == 0xf && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_0011B400
{
    unsigned int v;
    bool FUN_0011b400();
};
// 0x0011B400
// parked: source shape
bool S_0011B400::FUN_0011b400()
{
    return (v & 0x7fff) == 0x10 && (unsigned char)(~(v >> 15) & 1) == 0;
}

struct S_0010A600
{
    unsigned int type : 15;
    unsigned int flag : 1;
    unsigned short hi;
    S_0010A600* FUN_0010a600(unsigned int a1);
};
// 0x0010A600
// parked: source shape
S_0010A600* S_0010A600::FUN_0010a600(unsigned int a1)
{
    type = a1;
    hi = 0;
    flag = 1;
    return this;
}

struct S_0012A0C0
{
    virtual void FUN_00000000();
    virtual void FUN_00000004();
    virtual bool FUN_00000008();
    char pad[0x6c];
    float f;
    bool FUN_0012a0c0(float a1);
};
// 0x0012A0C0
bool S_0012A0C0::FUN_0012a0c0(float a1)
{
    if (!FUN_00000008())
        return false;
    f = a1;
    return true;
}

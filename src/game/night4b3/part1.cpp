// Batch 3 of night 4: small helpers. All names are placeholders.

struct I_001FEBA0
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
};

struct S_001FEBA0
{
    char pad[0xc0];
    I_001FEBA0* obj;
    bool FUN_001FEBA0(int a);
};

// 0x001FEBA0
bool S_001FEBA0::FUN_001FEBA0(int a)
{
    if (obj) {
        obj->v2();
        obj = 0;
    }
    return true;
}

struct E_0020DB00
{
    int pad[3];
    int key;
};

struct S_0020DB00
{
    char pad[0x24];
    E_0020DB00** begin;
    E_0020DB00** end;
    E_0020DB00** FUN_0020DB00(int k);
};

// 0x0020DB00
E_0020DB00** S_0020DB00::FUN_0020DB00(int k)
{
    E_0020DB00** p = begin;
    while (p != end && (*p)->key != k)
        ++p;
    return p;
}

struct S_00210410
{
    int a;
    int b;
    int c;
    int d;
    int e;
    S_00210410(int a_, int b_, int e_);
};

// 0x00210410
S_00210410::S_00210410(int a_, int b_, int e_)
{
    a = a_;
    c = -1;
    d = -1;
    b = b_;
    e = e_;
}

struct S_0021AFE0
{
    char pad[0x114];
    int has;
    char pad2[0x120 - 0x118];
    int value;
    int FUN_0021AFE0(int* out);
};

// 0x0021AFE0
int S_0021AFE0::FUN_0021AFE0(int* out)
{
    if (!has)
        return -0x31;
    *out = value;
    return 0;
}

struct S_0021CA30
{
    unsigned char a, b, c, d;
    S_0021CA30& FUN_0021CA30(const S_0021CA30* o);
};

// 0x0021CA30
S_0021CA30& S_0021CA30::FUN_0021CA30(const S_0021CA30* o)
{
    a = o->a;
    b = o->b;
    c = o->c;
    d = o->d;
    return *this;
}

struct E_0021CE90 { char d[0x10]; };

struct S_0021CE90
{
    char pad[0x28];
    E_0021CE90* items;
    E_0021CE90* FUN_0021CE90(int a, int b);
};

// 0x0021CE90
E_0021CE90* S_0021CE90::FUN_0021CE90(int a, int b)
{
    if (!items)
        return 0;
    return &items[a * 12 + b];
}

struct S_00011AD0
{
    int a, b, c, d;
    S_00011AD0& FUN_00011AD0(const S_00011AD0* o);
};

// 0x00011AD0
S_00011AD0& S_00011AD0::FUN_00011AD0(const S_00011AD0* o)
{
    *this = *o;
    return *this;
}

struct S_0005AA70
{
    int a, b, c, d;
    S_0005AA70& FUN_0005AA70(const S_0005AA70* o);
};

// 0x0005AA70
S_0005AA70& S_0005AA70::FUN_0005AA70(const S_0005AA70* o)
{
    *this = *o;
    return *this;
}

struct S_00089B20
{
    int a, b, c, d;
    S_00089B20& FUN_00089B20(const S_00089B20* o);
};

// 0x00089B20
S_00089B20& S_00089B20::FUN_00089B20(const S_00089B20* o)
{
    *this = *o;
    return *this;
}

struct S_000F4E90
{
    int a, b, c, d;
    S_000F4E90& FUN_000F4E90(const S_000F4E90* o);
};

// 0x000F4E90
S_000F4E90& S_000F4E90::FUN_000F4E90(const S_000F4E90* o)
{
    *this = *o;
    return *this;
}

struct S_000137B0
{
    float x, y, z;
    void FUN_000137B0(float a, float b, float c);
};

// 0x000137B0
void S_000137B0::FUN_000137B0(float a, float b, float c)
{
    x = a;
    y = b;
    z = c;
}

struct S_00035AE0
{
    char pad[0xa4];
    int state;
    int FUN_00035AE0();
};

// 0x00035AE0
int S_00035AE0::FUN_00035AE0()
{
    return state == 2 || state == 3 || state == 4 || state == 5;
}

// 0x00040A60
bool FUN_00040a60(int v)
{
    if (v == 3 || v == 5 || v == 6 || v == 15 || v == 23)
        return true;
    return false;
}

struct S_0008A5B0
{
    char pad[0x328];
    unsigned int flags;
    void FUN_0008A5B0(unsigned int bits, bool set);
};

// 0x0008A5B0
void S_0008A5B0::FUN_0008A5B0(unsigned int bits, bool set)
{
    if (set)
        flags |= bits;
    else
        flags &= ~bits;
}

struct S_000E0670
{
    char pad[0x4c];
    int* begin;
    int* end;
    int FUN_000E0670(int v);
};

// 0x000E0670
int S_000E0670::FUN_000E0670(int v)
{
    for (int* p = begin; p != end; ++p) {
        int x = *p;
        if (x == v)
            return x;
    }
    return 0;
}

struct I_Tail
{
    virtual void v0();
    virtual void v1();
    virtual void v2(int a);
};

struct O_Tail
{
    char pad[0x84];
    I_Tail* inner;
};

struct S_Tail
{
    char pad[8];
    O_Tail* owner;
    char pad2[8];
    int state;
    void FUN_000E9BE0(int a);
    void FUN_000EBF30(int a);
    void FUN_000ECA90(int a);
    void FUN_000EF740(int a);
};

// 0x000E9BE0
void S_Tail::FUN_000E9BE0(int a)
{
    if (state == 5 || state == 6 || state == 8)
        owner->inner->v2(a);
}

// 0x000EBF30
void S_Tail::FUN_000EBF30(int a)
{
    if (state == 8 || state == 14 || state == 13)
        owner->inner->v2(a);
}

// 0x000ECA90
void S_Tail::FUN_000ECA90(int a)
{
    if (state == 9 || state == 10 || state == 11)
        owner->inner->v2(a);
}

// 0x000EF740
void S_Tail::FUN_000EF740(int a)
{
    if (state == 9 || state == 10 || state == 8)
        owner->inner->v2(a);
}

// Batch 2 of night 4: small helpers. All names are placeholders.

struct S_00186F90
{
    int unk0;
    unsigned int* bits;
    void FUN_00186F90(unsigned int n);
};

// 0x00186F90
void S_00186F90::FUN_00186F90(unsigned int n)
{
    bits[n >> 5] &= ~(1u << (n & 0x1f));
}

struct E_00190C40
{
    virtual ~E_00190C40();
    char pad[0x3c];
};

// 0x00190C40
void FUN_00190c40(E_00190C40* first, E_00190C40* last)
{
    for (; first != last; ++first)
        first->~E_00190C40();
}

struct E_001915C0
{
    virtual ~E_001915C0();
    char pad[0x3c];
};

// 0x001915C0
void FUN_001915c0(E_001915C0* first, E_001915C0* last)
{
    for (; first != last; ++first)
        first->~E_001915C0();
}

struct E_00191C20
{
    virtual ~E_00191C20();
    char pad[0x3c];
};

// 0x00191C20
void FUN_00191c20(E_00191C20* first, E_00191C20* last)
{
    for (; first != last; ++first)
        first->~E_00191C20();
}

struct S_00194CF0_data
{
    unsigned short* items;
    int flag;
};

struct S_00194CF0
{
    S_00194CF0_data* data;
    unsigned short FUN_00194CF0(int i);
};

// 0x00194CF0
unsigned short S_00194CF0::FUN_00194CF0(int i)
{
    unsigned short* p = data->flag ? data->items : 0;
    return p[i];
}

struct P_001980D0
{
    signed char a;
    signed char b;
    bool FUN_001980D0(const P_001980D0* o);
    bool FUN_00198100(const P_001980D0* o);
    bool FUN_00198130(const P_001980D0* o);
    bool FUN_00198160(const P_001980D0* o);
};

// 0x001980D0
bool P_001980D0::FUN_001980D0(const P_001980D0* o)
{
    return a + b < o->a + o->b;
}

// 0x00198100
bool P_001980D0::FUN_00198100(const P_001980D0* o)
{
    return a + b > o->a + o->b;
}

// 0x00198130
bool P_001980D0::FUN_00198130(const P_001980D0* o)
{
    return a - b < o->a - o->b;
}

// 0x00198160
bool P_001980D0::FUN_00198160(const P_001980D0* o)
{
    return a - b > o->a - o->b;
}
